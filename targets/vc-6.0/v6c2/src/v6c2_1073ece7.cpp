// 0x1073ece7 OPEN flags=/O2 /Gr /Ow size=60
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { S3 *f0; char f4; };
struct S2 { S2 *f0; int f4; };
struct S3 { int unk0; int unk4; int f8; };
extern S2 *g_1079bc50;

void fn_1073ece7(void)
{
    S1 *v6;
    S2 *v7;

    v7 = g_1079bc50;
    if (!g_1079bc50) {
            return;
        goto L1073ed0c;
    }
L1073ecf8:
    v6 = (S1 *)((char *)v7 + 12);
    if (!((int)v6 < (unsigned int)v7->f4)) {
L1073ed02:
        v7 = v7->f0;
        if (v7) {
            goto L1073ecf8;
        }
        return;
L1073ed0c:
        v6 = (S1 *)((int)v6 + 0x54);
        if ((unsigned int)(int)v6 >= v7->f4) {
            goto L1073ed02;
        }
    }
    if ((v6->f4 == 0x10) || (!v6->f0)) {
        goto L1073ed0c;
    }
    v6->f0->f8 = 0;
    goto L1073ed0c;
}
