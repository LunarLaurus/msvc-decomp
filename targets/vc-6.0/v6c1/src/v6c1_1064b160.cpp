// 0x1064b160 MATCH flags=/O2 size=128
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_10601026(void); };
struct S2 { int f0; int unk4; int f8; int unkc[10]; int f34; void fn_1064b160(S3 *, int); };
struct S3 { int f0; int unk4; int f8; };
extern int g_1066da34;
extern int g_1066da38;
int fn_1064a64f(int, S2 *);

void S2::fn_1064b160(S3 *p1, int p2)
{
    int v0;
    int v1;
    int v2;

    this->f0 = (v0 = p1->f0) + p2;
    v1 = g_1066da34;
    if ((g_1066da34 += (4 * (v0 + p2) + 3) & -4) > (unsigned int)g_1066da38) {
        ((S1 *)&g_1066da34)->fn_10601026();
    }
    this->f8 = v1;
    this->f34 = 0;
    if (p1->f0 > 0) {
        do {
            ((int *)this->f8)[this->f34] = fn_1064a64f(((int *)p1->f8)[this->f34], this);
            v2 = this->f34++;
        } while ((v2 + 1) < p1->f0);
    }
}
