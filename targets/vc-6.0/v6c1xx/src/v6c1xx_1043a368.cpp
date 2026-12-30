// 0x1043a368 MATCH flags=/O2 size=22
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; int unk14; int f18; };
int fn_1040110a(int);

void fn_1043a368(S1 *a)
{
    if (a->f10 > 0) {
        fn_1040110a(a->f18);
    }
}
