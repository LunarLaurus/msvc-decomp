// 0x004840ce OPEN flags=/O2 /Gr /Ow size=68
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; S2 *f8; int unkc[10]; unsigned char f34; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; };
struct S4 { S4 *f0; int f4; };
extern unsigned char g_1077bcbc[];
int fn_00484112(S4 *, S1 *);

void fn_004840ce(S1 *p1)
{
    S4 *v2;
    S4 *v4;

    if (p1->f34 & 8) {
        for (v2 = p1->f8->f0->f1c; v2 != 0; v2 = v4) {
            v4 = v2->f0;
            switch (v2->f4) {
            case 0x49:
            case 0x4a:
            case 0x4f:
            case 0x50:
            case 0x54:
            case 0x55:
            case 0x86:
            case 0x87:
            case 0x88:
            case 0xd4:
                fn_00484112(v2, p1);
                goto L1077bca9;
            default:
                goto L1077bca9;
            }
L1077bca9:
            ;
        }
    }
}
