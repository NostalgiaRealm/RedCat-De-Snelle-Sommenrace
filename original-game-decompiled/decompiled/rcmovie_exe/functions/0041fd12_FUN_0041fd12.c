
/* ==== FUN_0041fd12 @ 0041fd12 ==== 
 * signature: undefined __cdecl FUN_0041fd12(int * param_1)
 * body: 0041fd12-0041fd65
 */

void __cdecl FUN_0041fd12(int *param_1)

{
  uint uVar1;
  undefined *puVar2;
  
  uVar1 = param_1[4];
  FUN_004204bd(param_1);
  param_1[3] = param_1[3] & 0xffffffcf;
  if (uVar1 == 0xffffffff) {
    puVar2 = &DAT_00437188;
  }
  else {
    puVar2 = (undefined *)((&DAT_0043f7e0)[(int)uVar1 >> 5] + (uVar1 & 0x1f) * 8);
  }
  puVar2[4] = puVar2[4] & 0xfd;
  if ((param_1[3] & 0x80U) != 0) {
    param_1[3] = param_1[3] & 0xfffffffc;
  }
  FUN_00422885(uVar1,0,0);
  return;
}


