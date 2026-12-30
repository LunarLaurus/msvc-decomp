// 0x004870cd MATCH flags=/O2 /Gr /Ow size=66
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int unk24; int f28; };
extern int g_0048fb68;
S1 *fn_0042105e(int, S1 *);
int fn_0047d6b7(int);

int fn_004870cd(void)
{
    S1 *v1;

    v1 = fn_0042105e((int)&g_0048fb68, 0);
    if (v1) {
L107845ff:
        if (v1->f14 & 0x10000) {
            fn_0047d6b7(v1->f28);
        }
        v1 = fn_0042105e((int)&g_0048fb68, v1);
        if (v1) {
            goto L107845ff;
        }
    }
    return fn_0047d6b7(0);
}
