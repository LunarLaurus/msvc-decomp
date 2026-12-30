// 0x0044072c OPEN flags=/O2 /Gr /Ow size=105
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; unsigned short f10; };
int fn_00401537(int, short, int, int, int, int);
int fn_00402219(int, short, S1 *);
int fn_0040228c(int, short, S1 *, int);
void fn_00401462(void);

void fn_0044072c(S1 *p1, int p2, int p3)
{
    short v2;
    int v1;

    v2 = p1->f10 == 0x3004 ? 0x1004 : p1->f10;
    if ((p1->f4 != 3) && (p1->f4 != 4)) {
        if (p1->f4 == 5) {
            v1 = 0x120;
            goto L00440750;
        }
        if (p1->f4 != 6) {
            v1 = 0x121;
            goto L00440750;
        }
    }
    v1 = 0x120;
L00440750:
    fn_00401537(0x13a, v2, fn_00402219(v1, v2, p1), fn_0040228c(0x11f, v2, p1, p2), (int)fn_00401462, p3);
}
