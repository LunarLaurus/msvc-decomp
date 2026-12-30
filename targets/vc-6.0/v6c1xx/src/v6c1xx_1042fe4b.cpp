// 0x1042fe4b OPEN flags=/O2 size=66
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { char f0; char unk1; short unk2; int f4; int f8; int fc; S2 *f10; int f14; S1 *fn_1042fe4b(S2 *, int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S3 *f20; };
struct S3 { int unk0; int f4; };

S1 *S1::fn_1042fe4b(S2 *p1, int p2)
{
    int v1;
    char v2;

    if (!p1->f20) {
        goto L1042fe89;
    }
    for (v1 = p1->f20->f4; 1; v1 = 0) {
        v2 = v1 != 0;
        this->f10 = p1;
        this->f14 = p2;
        this->f4 = v1;
        this->f0 = v2;
        this->f8 = 0;
        this->fc = 0;
        if (v2) {
            this->fc = v1;
        }
        return this;
L1042fe89:
        ;
    }
}
