// 0x0045cbea OPEN flags=/O2 /Gr /Ow size=76
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; short unk8; unsigned short fa; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; int f4; short unk8; unsigned short fa_0 : 12; unsigned short fa_12 : 4; int unkc; int unk10; int unk14; S5 *f18; };
struct S5 { int unk0; int unk4; short unk8; unsigned short fa; };
int fn_0040220a(S4 *);
int fn_004022b4(S1 *, S2 *, S5 *);

void fn_0045cbea(S1 *p1)
{
    S4 *v1;
    unsigned int v4;
    S4 *v5;
    unsigned int v8;

    if ((1 << p1->f18->f8) & 6) {
        v1 = p1->f18->f14->f14;
        if (p1->f18->f14->f14 != 0) {
            if (((1 << p1->f18->f0->f8) & 6) && !(((v5 = p1->f18->f0->f14->f14) == 0) || ((v1->f4 != 0x135) || (v1->fa_0 != 8)))) {
                if (!((1 << ((v8 = v1->f18->fa) >> 0xc)) & 0xe) || (((v8 & 0xfff) != 4) || (v5->f4 != 0x135)) || (v5->fa_0 != 8) || (!((1 << ((v4 = v5->f18->fa) >> 0xc)) & 0xe) || ((v4 & 0xfff) != 4)) || (((p1->fa & 0xf000) == 0x1000) != ((v1->f18->fa & 0xf000) == 0x1000))) {
                    return;
                }
                if ((p1->fa & 0xf000) == 0x1000 == ((v5->f18->fa & 0xf000) == 0x1000)) {
                    fn_004022b4(p1, p1->f18, v1->f18);
                    fn_004022b4(p1, p1->f18->f0, v5->f18);
                    fn_0040220a(v1);
                    fn_0040220a(v5);
                }
            }
            return;
        }
    }
}
