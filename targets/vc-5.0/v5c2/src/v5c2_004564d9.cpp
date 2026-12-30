// 0x004564d9 OPEN flags=/O2 /Gr /Ow size=89
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; int unk4; int unk8; int unkc; short unk10; char f12; };
int fn_0040254b(S4 *);
int fn_0040180e(S1 *, S4 *);

S1 *fn_004564d9(S1 *p1, int p2)
{
    S4 *v0;
    S2 *v6;

    if (v6 = p1->f18) {
        do {
            if ((1 << v6->f8) & 6) {
                if ((v0 = v6->f14->f14) != 0) {
                    fn_0040254b(v0);
                    v0->f12 += p2;
                    fn_0040180e(p1, v0);
                    p1 = (S1 *)fn_004564d9((S1 *)v0, p2);
                    goto L107524d3;
                }
            }
L107524d3:
            ;
        } while ((v6 = v6->f0) != 0);
    }
    return p1;
}
