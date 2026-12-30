// 0x00404587 MATCH flags=/O1 /MD size=454
#include <mbstring.h>
#include <string.h>

struct Name { int unk0; char *text; int unkc; short unk10; short number; };
struct Item { char *unk0; char *unk4; };
struct State { int unk0; int unk4; Item *unk8; int unkc; int many; int unk14[2]; Name *base; char *temp; };

extern "C" char g_00406224[], g_004084d4[], g_00407174[];
extern "C" int g_00409658;
extern "C" char *g_00409644;
extern "C" char *fn_0040490d(char *, const char *);
extern "C" char *fn_00404975(char *, const char *);
extern "C" char *fn_004049f0(char *, const char *);
extern "C" void *fn_00405495(unsigned int);
extern "C" void fn_004054b2(void *);
extern "C" char *fn_0040474d(char *, const char *);

extern "C" char *fn_00404587(char *to, char *format, State *state)
{
    char text[256];
    Item *item;
    int number;
    char *source;
    char *p = to;
    char *s;

    if (!state->base) {
        item = 0;
        number = -1;
        source = g_00406224;
    } else {
        source = state->base->text;
        item = state->unk8;
        number = state->base->number;
    }
    p = to;
    while (*format) {
        switch ((unsigned char)*format++) {
        case '%':
            *p = 0;
            switch ((unsigned char)*format++) {
            case '%':
                *p++ = '%';
                break;
            case 'X':
                p = fn_004049f0(p, g_00409658 ? g_004084d4 : g_00407174);
                break;
            case 'B':
                fn_0040490d(text, source);
                p = fn_004049f0(p, (char *)_mbsupr((unsigned char *)text));
                break;
            case 'b':
                fn_0040490d(text, source);
                p = fn_004049f0(p, text);
                break;
            case 'e':
                s = item ? item->unk4 : 0;
                p = fn_004049f0(p, s ? s : g_00406224);
                break;
            case 'f':
                p = fn_004049f0(p, source);
                break;
            case 'm':
                s = (char *)fn_00405495(1024);
                fn_00404587(s, g_00409644, state);
                fn_0040474d(p, s);
                p += strlen(p);
                fn_004054b2(s);
                break;
            case 't':
                p = fn_004049f0(p, state->temp);
                if (state->many && number != -1) {
                    p[-6] = number / 10 + 'a';
                    p[-5] = number % 10 + '0';
                }
                break;
            case 'x':
                fn_00404975(text, g_00409644);
                p = fn_004049f0(p, text);
                break;
            }
            break;
        default:
            *p++ = format[-1];
            break;
        }
    }
    *p = 0;
    return to;
}
