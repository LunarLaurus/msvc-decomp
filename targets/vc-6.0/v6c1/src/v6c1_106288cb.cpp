// 0x106288cb MATCH flags=/O1 /Oy /G5 /Gy size=12
extern "C" int __fastcall fn_106200f6(int, int);

int __fastcall FUN_106296f4(int first_arg, int second_arg) {
    *(signed char*)(first_arg + 1) = (signed char)((*(signed char*)((char*)(second_arg) + 1)));
    return (int)(fn_106200f6((int)(first_arg + 1), (int)(second_arg + 1)));
}
