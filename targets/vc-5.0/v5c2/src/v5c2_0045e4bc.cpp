// 0x0045e4bc MATCH flags=/O2 /Gr /Ow size=66
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S3 *f1c; };
struct S2 { int f0; };
struct S3 { int f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_0040249c(S1 *, S2 *);

S1 *fn_0045e4bc(S1 *p1)
{
    S2 loc4;

    if (p1->f1c) {
        if (!((1 << p1->f1c->f8) & 6)) {
            return p1;
        }
        if (p1->f1c->f14->f14) {
            return p1->f1c->f0 != 0 ? p1 : (S1 *)fn_0045e4bc((S1 *)fn_0040249c(p1, &loc4));
        }
    }
    return p1;
}
