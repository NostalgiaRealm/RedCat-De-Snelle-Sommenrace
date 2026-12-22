
/* ==== FUN_004411a0 @ 004411a0 ==== 
 * signature: undefined __cdecl FUN_004411a0(int * param_1)
 * body: 004411a0-004411f3
 */

void __cdecl FUN_004411a0(int *param_1)

{
  uint uVar1;
  undefined *puVar2;
  
  uVar1 = param_1[4];
  FUN_00441597(param_1);
  param_1[3] = param_1[3] & 0xffffffcf;
  if (uVar1 == 0xffffffff) {
    puVar2 = &DAT_0046bc50;
  }
  else {
    puVar2 = (undefined *)((&DAT_004836a0)[(int)uVar1 >> 5] + (uVar1 & 0x1f) * 8);
  }
  puVar2[4] = puVar2[4] & 0xfd;
  if ((param_1[3] & 0x80U) != 0) {
    param_1[3] = param_1[3] & 0xfffffffc;
  }
  FUN_00444b39(uVar1,0,0);
  return;
}


