// 0x107845ec MATCH flags=/O2 /Gr /Ow size=62
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int unk24; int f28; };
extern int g_1079a1d8;
S1 *fn_1073353f(int, S1 *);
int fn_1076b92b(int);

int fn_107845ec(void)
{
    S1 *v1;

    v1 = fn_1073353f((int)&g_1079a1d8, 0);
    if (v1) {
L107845ff:
        if ((v1->f14 & 0x10000)) {
            fn_1076b92b(v1->f28);
        }
        v1 = fn_1073353f((int)&g_1079a1d8, v1);
        if (v1) {
            goto L107845ff;
        }
    }
    return fn_1076b92b(0);
}
