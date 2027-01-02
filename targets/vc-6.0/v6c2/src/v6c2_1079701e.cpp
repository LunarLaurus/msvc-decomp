// 0x1079701e OPEN flags=/O2 /Gr /Ow size=62
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// get_message in the debug symbols of a later release of this program.
char *fn_1079701e(char *text)
{
    char *to = text;
    char *start = text;

    while (*text) {
        if (*text == '\\') {
            text++;
            if (*text == 'n')
                *text = '\n';
            else if (*text == 't')
                *text = '\t';
            else
                *to++ = '\\';
        }
        *to++ = *text++;
    }
    *to = 0;
    return start;
}
