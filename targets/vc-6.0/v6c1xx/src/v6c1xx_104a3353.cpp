// 0x104a3353 MATCH flags=/O2 size=254
struct S1;
struct S2;
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int f10; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; };
extern int g_104c05dc[];
int fn_10488c94(int, int);
int fn_1042c711(S1 *);
int fn_104a322a(int);
int fn_104115e8(int, int);
int fn_104a32b9(int);
int fn_10414137(int, int, int);

int fn_104a3353(int a, S1 *b)
{
    S2 *v0;
    int v1;
    int v2;
    int v3;

    if (!b) {
        fn_10488c94(0x329, g_104c05dc[a & 0xff]);
        return 0;
    }
    v0 = b->f8;
    v1 = b->f10;
    v2 = v0->f10;
    v3 = fn_1042c711(b);
    if (v3 == 1) {
        if (((char)fn_104a322a(a)) == 1) {
            fn_10488c94(0x33b, a & 0xff);
            return 0;
        }
        return fn_104115e8(a, v2);
    } else {
        if (v3 == 2) {
            if (((char)fn_104a32b9(a)) == 1) {
                fn_10488c94(0x33c, a & 0xff);
                return 0;
            }
            return fn_10414137(a, v2, v1);
        } else {
            if (v3 < 1) {
                fn_10488c94(0x329, a & 0xff);
                return 0;
            }
            fn_10488c94(0x326, a & 0xff);
            return 0;
        }
    }
}
