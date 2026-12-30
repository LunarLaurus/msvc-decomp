// 0x1073cb69 OPEN flags=/O2 /Gr /Ow /Zp1 size=111
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S7;
struct S1 { int unk0; int f4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; S2 *f18; int unk1c; int f20; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; short unk30; S4 *f32; };
struct S4 { S5 *f0; };
struct S5 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; S6 *f18; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; S7 *f14; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; short unk30; int f32; };
int fn_10703f05(S1 *);
int fn_10702db0(int, char, int, int, int, int, S1 *);
int fn_107020fe(S1 *);
void fn_10702120(void);

int fn_1073cb69(S1 *a)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    S5 *v3;

    v0 = a->f18;
    v1 = v0->f14;
    v2 = v1->f32;
    v3 = v2->f0;
    if (!v3) {
        goto L1073cb87;
    }
    if (v3->f4 == 0x18c) {
        goto L1073cb8b;
    }
L1073cb87:
    return 0;
L1073cb8b:
    if (a->f8 != 0x11) {
        goto L1073cbaf;
    }
    if (!a->f20) {
        goto L1073cba6;
    }
L1073cb98:
    fn_10703f05(a);
    return 1;
L1073cba6:
    if (a->f4 == 0x18b) {
        goto L1073cb98;
    }
L1073cbaf:
    fn_10702db0(0x18c, 0, v3->f18->f14->f32, 0, 0, (int)fn_10702120, a);
    fn_107020fe(a);
    return 1;
}
