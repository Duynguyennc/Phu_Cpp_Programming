import os
import sys
import subprocess
import tempfile
import glob

BASE_DIR = os.path.dirname(os.path.abspath(__file__))

PROBLEM_MAP = {
    "3.1": ("Bai_3_1", 1.5),
    "bai_3_1": ("Bai_3_1", 1.5),
    "3.2.1": ("Bai_3_2_YeuCau1", 2.5),
    "yc1": ("Bai_3_2_YeuCau1", 2.5),
    "bai_3_2_yeucau1": ("Bai_3_2_YeuCau1", 2.5),
    "3.2.2": ("Bai_3_2_YeuCau2", 2.5),
    "yc2": ("Bai_3_2_YeuCau2", 2.5),
    "bai_3_2_yeucau2": ("Bai_3_2_YeuCau2", 2.5),
}


def normalize_output(text: str) -> list[str]:
    lines = [line.rstrip() for line in text.replace("\r\n", "\n").split("\n")]
    while lines and lines[-1] == "":
        lines.pop()
    return lines


def grade_file(problem_key: str, cpp_path: str) -> tuple[int, int]:
    key = problem_key.lower()
    if key not in PROBLEM_MAP:
        print(f"Ma bai khong hop le: {problem_key}. Dung: 3.1 | 3.2.1 | 3.2.2")
        return (0, 0)

    tc_folder_name, max_score = PROBLEM_MAP[key]
    tc_dir = os.path.join(BASE_DIR, "Testcases", tc_folder_name)
    inp_files = sorted(glob.glob(os.path.join(tc_dir, "test*.inp")))
    if not inp_files:
        print(f"Khong tim thay testcase trong: {tc_dir}")
        return (0, 0)

    if not os.path.isfile(cpp_path):
        print(f"Khong tim thay file: {cpp_path}")
        return (0, len(inp_files))

    print(f"\n=== CHAM BAI: {tc_folder_name} ({os.path.basename(cpp_path)}) ===")
    with tempfile.TemporaryDirectory() as tmpdir:
        exe_path = os.path.join(tmpdir, "program.exe")
        comp = subprocess.run(
            ["g++", "-O2", "-std=c++17", cpp_path, "-o", exe_path],
            capture_output=True,
            text=True,
        )
        if comp.returncode != 0:
            print("LOI BIEN DICH (Compile Error):")
            print(comp.stderr)
            return (0, len(inp_files))

        passed = 0
        total = len(inp_files)
        for inp_file in inp_files:
            name = os.path.splitext(os.path.basename(inp_file))[0]
            out_file = os.path.join(tc_dir, f"{name}.out")
            with open(inp_file, "r", encoding="utf-8") as f:
                inp_data = f.read()
            with open(out_file, "r", encoding="utf-8") as f:
                expected = normalize_output(f.read())

            try:
                proc = subprocess.run(
                    [exe_path],
                    input=inp_data,
                    capture_output=True,
                    text=True,
                    timeout=2.0,
                )
            except subprocess.TimeoutExpired:
                print(f"  {name}: TLE (Qua thoi gian 2s)")
                continue

            if proc.returncode != 0:
                print(f"  {name}: RTE (Loi khi chay, exit={proc.returncode})")
                continue

            actual = normalize_output(proc.stdout)
            if actual == expected:
                passed += 1
                print(f"  {name}: PASS")
            else:
                print(f"  {name}: FAIL | Expected={expected} | Actual={actual}")

        pct = (passed / total) * 100.0
        score = (passed / total) * max_score
        print(f"Ket qua: {passed}/{total} testcase ({pct:.1f}%) -> Diem quy chuan: {score:.2f}/{max_score:.2f}")
        return (passed, total)


def main():
    if len(sys.argv) == 1 or sys.argv[1] == "--all":
        grade_file("3.1", os.path.join(BASE_DIR, "Solutions", "Bai_3_1.cpp"))
        grade_file("3.2.1", os.path.join(BASE_DIR, "Solutions", "Bai_3_2_YeuCau1.cpp"))
        grade_file("3.2.2", os.path.join(BASE_DIR, "Solutions", "Bai_3_2_YeuCau2.cpp"))
    elif len(sys.argv) == 3:
        grade_file(sys.argv[1], sys.argv[2])
    else:
        print("Cach dung:")
        print("  python cham_bai.py --all")
        print("  python cham_bai.py <3.1 | 3.2.1 | 3.2.2> <duong_dan_file.cpp>")


if __name__ == "__main__":
    main()
