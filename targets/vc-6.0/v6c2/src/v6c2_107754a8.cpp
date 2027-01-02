// 0x107754a8 OPEN flags=/O2 /Gr /Ow size=198
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// MdPrintCodeBytes in the debug symbols of a later release of this program.
extern char g_107ae028[];
extern int g_107ae02c;
int __cdecl fn_10796518(const char *, ...);
void fn_1078ca09(int);
void fn_1078cac3(int);

void fn_107754a8(int address, int size, unsigned char *code)
{
    int column;
    int i;

    fn_1078ca09(2);
    g_107ae02c += fn_10796518("%05lx", address);
    fn_1078cac3(1);
    column = g_107ae02c;
    for (i = 1; i <= size; i++) {
        g_107ae02c += fn_10796518("%02x", code[i - 1]);
        if (i != size) {
            if (i % 5)
                g_107ae02c += fn_10796518(" ");
            else {
                g_107ae02c = 0;
                fn_10796518(g_107ae028);
                fn_1078cac3(column);
            }
        }
    }
}
