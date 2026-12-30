// 0x10641890 MATCH flags=/O2 size=101
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0; char unk1; short unk2; int unk4; S2 *f8; int unkc; int unk10; int unk14; int unk18; unsigned char f1c_0 : 3; unsigned char f1c_3 : 5; };
struct S2 { int unk0; int f4; };
extern unsigned char g_10655d58[];
int fn_1060865b(int, int, int, S1 *);
int fn_106418f5(int, S1 *, int);

int fn_10641890(S1 *p1)
{
    int v1;
    int v2;

    if (p1->f0 != 7) {
        if (p1->f0 == 8) {
            goto L106418b4;
        }
        if (p1->f0 != 6) {
            if (p1->f1c_0 == 3) {
                goto L106418b4;
            }
            return p1->f8->f4;
        }
    }
L106418b4:
    if ((v2 = fn_106418f5(v1 = (int)&g_10655d58, p1, 0) - v1) >= 0x800) {
        fn_1060865b(1, 0x1f7, 0x53, p1);
        v2 = 0x7ff;
    }
    g_10655d58[v2] = 0;
    return v1;
}
