// 0x1070dd95 OPEN flags=/O2 /Gr /Ow size=276
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// HshUpdateKillLists in the debug symbols of a later release of this program.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S1 *f0; S1 *f4; S2 *f8; S3 *fc; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S1 *f18; int f1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; S1 *f38; int unk3c; int f40; };
struct S3 { S3 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; S3 *f18; int f1c; int unk20; int unk24; int unk28; int unk2c; int unk30; S1 *f34; int unk38; int unk3c; int f40; };
S1 *fn_10701011(int, int);
int fn_1070189b(int);
int fn_107018fc(int, int);
S1 *fn_1070db70(S2 *);
struct Locals0 { int v16; S1 *v2; };
struct Locals1 { S1 *v6; int v18; };
struct Locals2 { int v10; S3 *v11; };

void fn_1070dd95(S2 *p1)
{
    Locals2 v5;
    Locals1 v2;
    Locals0 v3;
    S1 *v0;
    S3 *v1;
    S1 *v9;
    S3 *v4 = v5.v11;
    S1 *v6 = 0;

    for (v1 = p1->f18->fc; v1 != 0; v1 = v1->f0) {
        if ((int)(v6 = (S1 *)(1 << v1->f8)) & 6) {
            v3.v2 = (v4 = v1->f14)->f34;
            for (v6 = v4->f34; v6 != 0; v6 = v6->f0) {
                if (v6->f8 == p1) {
                    goto L1070ddb7;
                }
            }
            (v0 = fn_10701011(0xd, 0x10))->f8 = p1;
            v0->f0 = v3.v2;
            v4->f34 = v0;
            v0->fc = v4;
            v0->f4 = p1->f38;
            p1->f38 = v0;
            if (p1->f40 == 0) {
                p1->f40 = v3.v16 = fn_1070189b(0xd);
                fn_107018fc(v3.v16, p1->f1c);
            }
            if (!v4->f40) {
L:
                v4->f40 = v2.v18 = fn_1070189b(0xd);
                fn_107018fc(v2.v18, v4->f1c);
            }
L1070de22:
            v6 = fn_1070db70(p1);
        } else if (0x60 & (int)v6) {
            v2.v6 = (v4 = v1->f18)->f34;
            for (v6 = v4->f34; v6 != 0; v6 = v6->f0) {
                if (v6->f8 == p1) {
                    goto L1070ddb7;
                }
            }
            (v9 = fn_10701011(0xd, 0x10))->f8 = p1;
            v9->f0 = v2.v6;
            v4->f34 = v9;
            v9->fc = v4;
            v9->f4 = p1->f38;
            p1->f38 = v9;
            if (!p1->f40) {
                p1->f40 = v5.v10 = fn_1070189b(0xd);
                fn_107018fc(v5.v10, p1->f1c);
            }
            if (v4->f40 == 0) {
                goto L;
            }
            goto L1070de22;
        }
L1070ddb7:
        ;
    }
}
