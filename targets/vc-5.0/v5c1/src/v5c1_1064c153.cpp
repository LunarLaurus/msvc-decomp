// 0x1064c153 MATCH flags=/O2 size=122
typedef struct S1 S1;
struct S1 { int f0; unsigned int f4; unsigned int f8; int fn_1064c153(int); };
int fn_1060f759(int);
int fn_1060f7dd(int);

int S1::fn_1064c153(int p1)
{
    int v2;
    int v3;
    int v5;

    if (p1 > this->f8) {
        if (p1 > ((this->f8 * 3) >> 1)) {
            v3 = p1;
            goto L1064c171;
        }
        v3 = (this->f8 * 3) >> 1;
L1064c171:
        if ((v2 = fn_1060f7dd(v3 * 4)) == 0) {
            return 0;
        }
        if (this->f0) {
            v5 = 0;
            while (v5 < this->f4) {
                ((int *)v2)[++v5 - 1] = ((int *)this->f0)[v5 - 1];
            }
            fn_1060f759(this->f0);
        }
        this->f0 = v2;
        this->f8 = v3;
    }
    this->f4 = p1;
    return 1;
}
