
/* ==== FUN_004051b3 @ 004051b3 ==== 
 * signature: undefined FUN_004051b3(void)
 * body: 004051b3-004051ce
 */

uint FUN_004051b3(uint param_1,uint param_2,byte param_3)

{
  if ((char)param_3 < ' ') {
    return param_1 >> (param_3 & 0x1f) | param_2 << 0x20 - (param_3 & 0x1f);
  }
  if ('?' < (char)param_3) {
    return 0;
  }
  return param_2 >> (param_3 & 0x1f);
}


