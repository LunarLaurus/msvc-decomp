// 0x10743698 MATCH flags=/O2 /Gr /Ow size=66
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; };
struct S2 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S4 *f14; };
struct S3 { int f0; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_107034c5(S1 *, S3 *);

S1 *fn_10743698(S1 *p1)
{
    int v1;
    S3 loc4;

    if (p1->f1c) {
        if (!((1 << p1->f1c->f8) & 6)) {
            return p1;
        }
        if (p1->f1c->f14->f14) {
            v1 = fn_107034c5(p1, &loc4);
            if (v1) {
                p1 = (S1 *)fn_10743698((S1 *)v1);
                return p1;
            }
            return p1;
        }
    }
    return p1;
}
