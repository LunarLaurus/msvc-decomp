// 0x104a9ac9 MATCH flags=/O2 size=254
struct S1;
struct S2;
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int f10; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; };
extern int g_104d3d10[];
int fn_104918e0(int, int);
int fn_104169e5(S1 *);
char fn_104a9a68(int);
int fn_10410239(int, int);
char fn_104a9aa3(int);
int fn_10412ff1(int, int, int);

int fn_104a9ac9(int a, S1 *b)
{
    S2 *v0;
    int v1;
    int v2;
    int v3;

    if (!b) {
        fn_104918e0(0x329, g_104d3d10[a & 0xff]);
        return 0;
    }
    v0 = b->f8;
    v1 = b->f10;
    v2 = v0->f10;
    v3 = fn_104169e5(b);
    if (v3 == 1) {
        if (fn_104a9a68(a) == 1) {
            fn_104918e0(0x33b, a & 0xff);
            return 0;
        }
        return fn_10410239(a, v2);
    } else {
        if (v3 == 2) {
            if (fn_104a9aa3(a) == 1) {
                fn_104918e0(0x33c, a & 0xff);
                return 0;
            }
            return fn_10412ff1(a, v2, v1);
        } else {
            if (v3 < 1) {
                fn_104918e0(0x329, a & 0xff);
                return 0;
            }
            fn_104918e0(0x326, a & 0xff);
            return 0;
        }
    }
}
