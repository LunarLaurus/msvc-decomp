// 0x10420ce4 OPEN flags=/O2 size=112
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; S2 *f4; };
struct S2 { unsigned short f0; };
int fn_104014d0(S1 *);
int fn_1041e841(int, S1 *, int);
int fn_10420d54(int, int);
int fn_10433cc4(int, S1 *);
int fn_10433d9e(int, int);

int fn_10420ce4(int p1, S1 *p2)
{
    int v0;
    int v2;

    return ((p2->f4->f0 & 0x77) == 1) || (((p2->f4->f0 & 0x77) == 2) || ((p2->f4->f0 & 0x77) == 0x10)) ? fn_10420d54(v2 = fn_1041e841(p1, p2, 0), fn_104014d0(p2)) : fn_10433d9e(v0 = fn_10433cc4(p1, p2), fn_104014d0(p2));
}
