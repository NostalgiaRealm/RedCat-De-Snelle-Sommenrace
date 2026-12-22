
/* ==== FUN_0041619a @ 0041619a ==== 
 * signature: uint __cdecl FUN_0041619a(char * param_1, char param_2)
 * body: 0041619a-004161e6
 */

uint __cdecl FUN_0041619a(char *param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0043f4a8();
  uVar1 = uVar1 & 0x80000001;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xfffffffe) + 1;
  }
  if (uVar1 == 1) {
    if (param_2 == '\0') {
      uVar1 = FUN_00415fb0(param_1);
    }
    else {
      uVar1 = FUN_0041607e(param_1);
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


