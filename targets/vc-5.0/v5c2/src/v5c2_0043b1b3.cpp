// 0x0043b1b3 OPEN flags=/O2 /Gr /Ow size=60
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[33]; short f84; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S3 *f20; };
struct S3 { S4 *f0; S3 *f4; };
struct S4 { int unk0[30]; int f78; };
int fn_00403360(int, int);

int fn_0043b1b3(S1 *p1, S2 *p2)
{
    S3 *v2;

    if (v2 = p2->f20) {
        do {
            if (fn_00403360(v2->f0->f78, p1->f84) != 0) {
                v2 = v2->f4;
            } else {
                return 0;
            }
        } while (v2 != 0);
    }
    return 1;
}
