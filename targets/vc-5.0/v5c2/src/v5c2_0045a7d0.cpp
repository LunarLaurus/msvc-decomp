// 0x0045a7d0 OPEN flags=/O2 /Gr /Ow /Zp1 size=87
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; short unk8; short fa; };
int fn_0044136d(short);
int fn_00401537(int, short, int, S1 *, int, int);
int fn_0044f44f(int);
int fn_004022b4(int, S1 *, int);
int fn_004015d6(int);
void fn_0040180e(void);

int fn_0045a7d0(S1 *a, int b)
{
    short v0;
    int v1;
    int v2;
    int v3;

    v0 = a->fa;
    v1 = fn_0044136d(v0);
    v2 = fn_00401537(1, v0, v1, a, (int)fn_0040180e, b);
    if ((unsigned int)(((unsigned short)a->fa) & 0xfff) > 4) {
        fn_0044f44f(v2);
    }
    fn_004022b4(b, a, v1);
    v3 = fn_004015d6(v1);
    return v3;
}
