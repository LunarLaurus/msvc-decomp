// 0x1048b68a MATCH flags=/O2 size=112
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { int fn_1049556a(S1 *); };
struct S3 { int unk0; int unk4; int unk8; unsigned short fc; unsigned char fe; };
extern int g_104e4508;
int fn_1048b6fa(int, int, int, char, char);

void fn_1048b68a(S3 *p1, int p2, int p3)
{
    int v4;
    S1 *v0;

    if (p1) {
        ((S2 *)&g_104e4508)->fn_1049556a(v0 = (S1 *)((int)p1 + 0x10));
        for (v4 = 0; v4 < (unsigned int)p1->fc; v4++) {
            ((S2 *)&g_104e4508)->fn_1049556a((S1 *)(v0->f0 + v4 * 4));
            fn_1048b6fa(*(int *)(v0->f0 + v4 * 4), p2, p3, p1->fe & 1, (bool)((p1->fe >> 1) & 1));
        }
    }
}
