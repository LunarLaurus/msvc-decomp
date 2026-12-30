// 0x10783ec5 MATCH flags=/O2 /Gr /Ow size=37
struct S1;
struct S1 { int unk0; int unk4; S1 *f8; int unkc; int f10; };
extern S1 *g_1079a1c4;
extern int g_107a9110;
S1 *fn_1076a8ea(int, int);

S1 *fn_10783ec5(int a)
{
    S1 *v1;

    v1 = g_1079a1c4;
    while (v1) {
        if (v1->f10 == a) {
            goto L10783ee9;
        }
        v1 = v1->f8;
    }
    return fn_1076a8ea((int)&g_107a9110, 0xa4d);
L10783ee9:
    return v1;
}
