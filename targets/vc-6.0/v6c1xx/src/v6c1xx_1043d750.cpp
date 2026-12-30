// 0x1043d750 OPEN flags=/O2 size=58
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; char f20; };
extern int g_104d1bc4;
int fn_1040e7e1(int, int, S1 *);
int fn_1044b900(S1 *);

int fn_1043d750(S1 *a)
{
    int v0;
    int v1;

    v0 = g_104d1bc4;
    if ((v0 & 0x20000)) {
        if ((a->f20 & 7) != 3) {
            v1 = v0;
        } else {
            if (!(((char)v0) & 0x20)) {
                fn_1040e7e1(3, 0x280, a);
                v1 = fn_1044b900(a);
            } else {
                v1 = v0;
            }
            v1 = v1;
        }
        v1 = v1;
    } else {
        v1 = v0;
    }
    return v1;
}
