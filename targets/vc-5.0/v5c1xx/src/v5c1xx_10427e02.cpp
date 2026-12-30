// 0x10427e02 OPEN flags=/O2 size=68
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct Short { short i; };
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S2 *f20; };
struct S2 { int unk0; int unk4; int unk8; int unkc; S3 *f10; };
struct S3 { short f0; short unk2; int unk4; int f8; };
int fn_1044be4b(int, S1 *);
int fn_1044bec7(int, S1 *);

void fn_10427e02(S1 *p1)
{
    int v6;
    Short v2;
    S3 *v1 = p1->f20->f10;

    v2.i = 0;
    while (v1 && (v2.i < v1->f0) ? 1 : 0) {
        if (fn_1044be4b(v6 = ((int *)v1->f8)[v2.i++], p1) == 0) {
            fn_1044bec7(v6, p1);
        }
    }
}
