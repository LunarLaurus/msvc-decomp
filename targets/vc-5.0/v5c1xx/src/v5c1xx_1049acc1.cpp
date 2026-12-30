// 0x1049acc1 MATCH flags=/O2 size=128
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_1041d738(void); };
struct S2 { int f0; int unk4; int f8; int unkc[10]; int f34; void fn_1049acc1(S3 *, int); };
struct S3 { int f0; int unk4; int f8; };
extern int g_104c6520;
extern int g_104c6524;
int fn_1049a832(int, S2 *);

void S2::fn_1049acc1(S3 *p1, int p2)
{
    int v3;
    int v0;
    int v2;

    this->f0 = (v0 = p1->f0) + p2;
    v3 = g_104c6520;
    g_104c6520 += ((v0 + p2) * 4 + 3) & -4;
    if (g_104c6520 > (unsigned int)g_104c6524) {
        ((S1 *)&g_104c6520)->fn_1041d738();
    }
    this->f8 = v3;
    this->f34 = 0;
    if (p1->f0 > 0) {
        do {
            ((int *)this->f8)[this->f34] = fn_1049a832(((int *)p1->f8)[this->f34], this);
            v2 = this->f34++;
        } while ((v2 + 1) < p1->f0);
    }
}
