// 0x004469fb OPEN flags=/O2 /Gr /Ow size=31
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; unsigned char f8; char unk9; short unka; S1 *fc; int unk10; int f14; };
int fn_0047115a(void);

int fn_004469fb(S1 *p1)
{
    if (p1) {
        for (; 1; p1 = p1->fc) {
            if (p1->f8 == 0x18) {
                return p1->f14;
            }
            if (p1->fc == 0) {
                break;
            }
        }
        return fn_0047115a();
    }
    return 0;
}
