// 0x0043233e MATCH flags=/O2 /Gr /Ow size=51
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; };
S1 *fn_00432371(int, int);
S1 *fn_00430995(int, int, int);

S1 *fn_0043233e(int a, int b, int c)
{
    S1 *v0;

    v0 = fn_00432371(a, b);
    if (v0) {
        v0->f10 |= c;
        return v0;
    }
    return fn_00430995(a, b, c);
}
