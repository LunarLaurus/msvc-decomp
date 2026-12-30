// 0x0045fe64 OPEN flags=/O2 /Gr /Ow size=229
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; char unk4; unsigned char f5_0 : 1; unsigned char f5_1 : 7; short unk6; int unk8; int fc; int unk10; S1 *f14; S1 *f18; int unk1c; int unk20; int unk24; int unk28; int unk2c; S4 *f30; int unk34; S3 *f38; int unk3c; unsigned int f40; };
struct S2 { unsigned int f0; };
struct S3 { S1 *f0; unsigned int f4; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
int fn_004013c5(S2 *);
int fn_00401967(S2 *);
S1 *fn_0040ed86(int);
S3 *fn_00429f08(void);

S1 *fn_0045fe64(S2 *p1, S1 *p2)
{
    S3 *v0;
    S1 *v3;
    int v5;
    int v1;
    S1 *v6;

    if (!(!p1->f0 || ((v1 = fn_004013c5(p1)) == -1))) {
        goto L0045fedb;
L0045fe99:
        if (!v6->f14) {
            goto L0045feb3;
        }
        for (v6 = v6->f14; 1; v6 = p2) {
            if ((v5 < v6->fc) || ((v5 == v6->fc) && (v3->f40 < v6->f40))) {
                goto L0045fe99;
            }
L0045feb3:
            if ((v6->fc <= v5) && ((v6->fc != v5) || (v6->f40 <= v3->f40))) {
                goto L0045ff15;
            }
            v6->f14 = v3;
            v3->f18 = v6;
            v3->f14 = 0;
L0045fecf:
            if ((v1 = fn_004013c5(0)) == -1) {
                goto L0045ff36;
            }
L0045fedb:
            (v3 = fn_0040ed86(v1))->f5_0 = 0;
            if (!v3->f38) {
                (v0 = fn_00429f08())->f0 = 0;
                v3->f38 = v0;
                v0->f4 = v3->f30->f20;
                goto L0045fef7;
            }
L0045fef7:
            if (!p2) {
                p2 = v3;
                v3->f14 = 0;
                v3->f18 = 0;
                goto L0045fecf;
            }
            if (((v5 = v3->fc) > p2->fc) || ((v5 == p2->fc) && (v3->f40 >= p2->f40))) {
                v3->f18 = 0;
                v3->f14 = p2;
                p2->f18 = v3;
                p2 = v3;
                goto L0045fecf;
            }
        }
L0045ff15:
        v3->f14 = v6;
        v3->f18 = v6->f18;
        v6->f18->f14 = v3;
        v6->f18 = v3;
        goto L0045fecf;
L0045ff36:
        ;
    }
    fn_00401967(p1);
    return p2;
}
