// 0x1043d7e4 OPEN flags=/O2 size=47
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; unsigned int f18_0 : 3; unsigned int f18_3 : 29; };
extern char g_104d2078;
int fn_1043d813(int, int, int, int);
int fn_1047daec(S1 *);
void fn_1043d875(void);
void fn_1043d887(void);

int fn_1043d7e4(S1 *p1)
{
    int v0;

    if (g_104d2078) {
L1043d7f6:
        v0 = fn_1043d813(p1->f14, (int)fn_1043d875, (int)fn_1043d887, 0);
        p1->f14 = v0;
        return v0;
    }
    if (!p1->f18_3) {
        fn_1047daec(p1);
    }
    goto L1043d7f6;
}
