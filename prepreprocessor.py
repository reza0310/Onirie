import sys
import re
import os
import shutil
import subprocess

sancto_dict = {"#definir": "#define",
               "#dedef": "#undef",
               "#si": "#if",
               "#sidef": "#ifdef",
               "#sindef": "#ifndef",
               "#snsi": "#elif",
               "#sinn": "#else",
               "#finsi": "#endif",
               "#pragma": "#pragma", # C'est du grec mais on se veut exhaustifs
               "#attention": "#warning",
               "#erreur": "#error",
               "#inclure": "#include",
               "#ligne": "#line"
               }
DEBUG = len(sys.argv) == 2

def sanctinina(re):
    try:
        return sancto_dict[re]
    except:
        print(f"[PREPREPROCESSEUR] {re} n'est pas une macro invalide.", file=sys.stderr)
        sys.exit()

os.makedirs("build", exist_ok=True)

files = []
for root, dirs, names in os.walk("src"):
    for name in names:
        src = os.path.join(root, name)
        dst = os.path.join("build", os.path.relpath(src, "src"))
        os.makedirs(os.path.dirname(dst), exist_ok=True)
        try:
            with open(src, "r") as f:
                data = f.read()
            for x in re.findall("^ *(#[a-z]+)", data, re.MULTILINE):
                data = data.replace(x, sanctinina(x), 1)
            with open(dst, "w") as f:
                f.write(data)
        except UnicodeDecodeError:
            shutil.copy2(src, dst)
        if name.endswith(".c"):
            files.append(dst)

if DEBUG:
    subprocess.run(["gcc", *files, "-Wextra", "-Wfloat-equal", "-Wundef", "-Wshadow", "-Wconversion", "-Wunreachable-code", "-Wall", "-Werror", "-O0", "-g", "-lraylib", "-lm", "-lpthread", "-ldl", "-lrt", "-lX11", "-o", "Onirie"])
else:
    subprocess.run(["gcc", *files, "-Wextra", "-Wfloat-equal", "-Wundef", "-Wshadow", "-Wconversion", "-Wunreachable-code", "-Wall", "-Werror", "-O3", "-lraylib", "-lm", "-lpthread", "-ldl", "-lrt", "-lX11", "-o", "Onirie"])

# Parce que ce petit batard ne veut pas marcher pour une raison que j'ignore:
# print(re.sub("^ *(#[a-z]+)", sanctinina, texte, re.MULTILINE))
