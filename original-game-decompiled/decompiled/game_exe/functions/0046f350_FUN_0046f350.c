
/* ==== FUN_0046f350 @ 0046f350 ==== 
 * signature: undefined __cdecl FUN_0046f350(int * param_1)
 * body: 0046f350-0046f3af
 */

void __cdecl FUN_0046f350(int *param_1)

{
  uint uVar1;
  undefined *puVar2;
  
  uVar1 = param_1[4];
  FUN_00470fb0(param_1);
  param_1[3] = param_1[3] & 0xffffffcf;
  if (uVar1 == 0xffffffff) {
    puVar2 = &DAT_0049f910;
  }
  else {
    puVar2 = (undefined *)((&DAT_005171c0)[(int)uVar1 >> 5] + (uVar1 & 0x1f) * 8);
  }
  puVar2[4] = puVar2[4] & 0xfd;
  if ((param_1[3] & 0x80U) != 0) {
    param_1[3] = param_1[3] & 0xfffffffc;
  }
  FUN_004761c0(uVar1,0,0);
  return;
}


