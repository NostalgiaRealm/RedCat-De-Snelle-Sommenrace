
/* ==== FUN_00491f87 @ 00491f87 ==== 
 * signature: undefined __cdecl FUN_00491f87(int * param_1)
 * body: 00491f87-00491fda
 */

void __cdecl FUN_00491f87(int *param_1)

{
  uint uVar1;
  undefined *puVar2;
  
  uVar1 = param_1[4];
  FUN_0049455e(param_1);
  param_1[3] = param_1[3] & 0xffffffcf;
  if (uVar1 == 0xffffffff) {
    puVar2 = &DAT_004c93d8;
  }
  else {
    puVar2 = (undefined *)((&DAT_00540e20)[(int)uVar1 >> 5] + (uVar1 & 0x1f) * 8);
  }
  puVar2[4] = puVar2[4] & 0xfd;
  if ((param_1[3] & 0x80U) != 0) {
    param_1[3] = param_1[3] & 0xfffffffc;
  }
  FUN_00497074(uVar1,0,0);
  return;
}


