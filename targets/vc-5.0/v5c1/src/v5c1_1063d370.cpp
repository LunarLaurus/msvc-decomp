// 0x1063d370 MATCH flags=/O2 size=227
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { S4 *fn_10602e2d(void); };
struct S2 { unsigned char f0; };
struct S3 { S2 *f0; };
struct S4 { unsigned char f0; char unk1; short unk2; int unk4; int f8; };
struct S5 { S7 *f0; };
struct S6 { unsigned char f0; };
struct S7 { virtual void vf0(void); virtual void vf1(void); virtual int vf2(S4 *); };
extern int g_106518b8;
extern S5 *g_106518c0;
extern int g_1065d12c;
extern int g_1065eddc;
S6 *fn_1060ce6f(S2 *, int);
int fn_1063cc55(S4 *);
int fn_106460be(int);
extern "C" __declspec(dllimport) S2 *_strdup(int);
extern "C" __declspec(dllimport) int isspace(int);

void fn_1063d370(S3 *p1)
{
    S2 *v5;
    S4 *v8 = ((S1 *)&g_106518b8)->fn_10602e2d();

    if (v8->f0 == 0x2d) {
        g_106518c0->f0->vf2(v8);
        return;
    }
    if (v8->f0 == 0x76) {
        g_1065eddc |= 0x2000;
        v8 = ((S1 *)&g_106518b8)->fn_10602e2d();
        g_1065eddc &= -0x2001;
        if (v8->f0 != 7) {
            if (v8->f0 != 0x7e) {
                goto L1063d439;
            }
            return;
        }
        if (p1 && (p1->f0 == 0)) {
            v5 = _strdup(v8->f8);
            while (isspace(v5->f0) != 0) {
                v5++;
            }
            fn_1060ce6f(v5, 0)->f0 = 0;
            p1->f0 = v5;
        }
        if ((v8 = ((S1 *)&g_106518b8)->fn_10602e2d())->f0 == 0x7e) {
            return;
        }
    }
L1063d439:
    fn_106460be(0x356);
    fn_1063cc55(v8);
}
