
/* ==== FUN_00474070 @ 00474070 ==== 
 * signature: undefined __cdecl FUN_00474070(int * param_1)
 * body: 00474070-004740cf
 */

void __cdecl FUN_00474070(int *param_1)

{
  uint uVar1;
  undefined *puVar2;
  
  uVar1 = param_1[4];
  FUN_00475cf0(param_1);
  param_1[3] = param_1[3] & 0xffffffcf;
  if (uVar1 == 0xffffffff) {
    puVar2 = &DAT_004a6fc0;
  }
  else {
    puVar2 = (undefined *)((&DAT_0051eb20)[(int)uVar1 >> 5] + (uVar1 & 0x1f) * 8);
  }
  puVar2[4] = puVar2[4] & 0xfd;
  if ((param_1[3] & 0x80U) != 0) {
    param_1[3] = param_1[3] & 0xfffffffc;
  }
  FUN_0047af00(uVar1,0,0);
  return;
}


