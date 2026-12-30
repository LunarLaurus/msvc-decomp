// 0x1049b060 MATCH flags=/O2 size=68
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; void fn_1049b060(S2 *, int); };
struct S2 { int unk0; int unk4; int unk8; unsigned char fc_0 : 5; unsigned char fc_5 : 1; unsigned char fc_6 : 2; };
int fn_10488d3b(int, int, int);
extern "C" __declspec(dllimport) int fwrite(int, int, int, S2 *);

void S1::fn_1049b060(S2 *p1, int p2)
{
    if (this->f4 - this->f0) {
        fwrite(this->f0, 1, this->f4 - this->f0, p1);
        if (p1->fc_5) {
            fn_10488d3b(0x55, 0x154, p2);
        }
        this->f4 = this->f0;
    }
}
