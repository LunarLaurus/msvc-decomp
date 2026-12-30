// 0x10411fc0 MATCH flags=/O2 size=69
typedef struct S1 S1;
struct S1 { unsigned short f0; int fn_10411fc0(void); };
extern unsigned char g_104e25fc[];
extern unsigned char g_104e2640[];

int S1::fn_10411fc0(void)
{
    return (this->f0 == 0x80d) || (this->f0 == 0x80c) || (this->f0 == 0x80e) ? 0 : !(bool)(1 & (this->f0 >> 7)) ? g_104e25fc[(this->f0 >> 5) & 0x7b] : g_104e2640[this->f0 & 0x8f];
}
