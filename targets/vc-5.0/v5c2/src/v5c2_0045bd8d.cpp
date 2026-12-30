// 0x0045bd8d OPEN flags=/O2 /Gr /Ow size=74
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; };
struct S2 { int unk0[18]; S3 *f48; };
struct S3 { int f0; S4 *f4; };
struct S4 { int unk0; int f4; int unk8; S1 *fc; int unk10; int unk14; int f18; int f1c; };
int fn_00401f05(int, int);

S1 *fn_0045bd8d(S2 *p1)
{
    S1 *v3;
    S4 *v1;

    if (p1->f48->f0 == 0) {
        if ((v1 = p1->f48->f4)->f4 != 0x131) {
            return 0;
        }
        if ((v3 = v1->fc)->f4 == 0x141) {
L0045bdb4:
            if (fn_00401f05(v3->f1c, v1->f18) == 0) {
                if (fn_00401f05(v1->f1c, v3->f18) != 0) {
                    goto L0045bdd7;
                }
                return v3;
            }
        } else if (v3->f4 == 0x142) {
            goto L0045bdb4;
        }
    }
L0045bdd7:
    return 0;
}
