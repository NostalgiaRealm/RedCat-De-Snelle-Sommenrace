
/* ==== FUN_0044f3e4 @ 0044f3e4 ==== 
 * signature: undefined __cdecl FUN_0044f3e4(int * param_1)
 * body: 0044f3e4-0044f437
 */

void __cdecl FUN_0044f3e4(int *param_1)

{
  uint uVar1;
  undefined *puVar2;
  
  uVar1 = param_1[4];
  FUN_0044f48d(param_1);
  param_1[3] = param_1[3] & 0xffffffcf;
  if (uVar1 == 0xffffffff) {
    puVar2 = &DAT_00475ba0;
  }
  else {
    puVar2 = (undefined *)((&DAT_0047da00)[(int)uVar1 >> 5] + (uVar1 & 0x1f) * 8);
  }
  puVar2[4] = puVar2[4] & 0xfd;
  if ((param_1[3] & 0x80U) != 0) {
    param_1[3] = param_1[3] & 0xfffffffc;
  }
  FUN_004529cc(uVar1,0,0);
  return;
}


