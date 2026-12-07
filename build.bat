cd Mathlibrary

mkdir lib

g++ -shared -o lib/MathLibrary.dll mathlibrary.cpp -Wl,--export-all-symbols -Wl,--out-implib,lib/libMathLibrary.a

mkdir include
copy mathlibrary.h ".\include"