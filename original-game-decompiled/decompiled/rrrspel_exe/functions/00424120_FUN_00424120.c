
/* ==== FUN_00424120 @ 00424120 ==== 
 * signature: undefined __cdecl FUN_00424120(uint param_1, int param_2, int param_3)
 * body: 00424120-0042419d
 */

void __cdecl FUN_00424120(uint param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = (int)param_1 >> 0x1f;
  *(undefined4 *)(param_2 + 0x18) = 0x3ee80000;
  puVar1 = (undefined4 *)(param_2 + 0x1c);
  if (((param_1 ^ uVar2) - uVar2 & 1 ^ uVar2) == uVar2) {
    *puVar1 = 0x3e200000;
    *(undefined4 *)(param_2 + 0x38) = 0x3f0a0008;
    uVar3 = 0x3e200000;
  }
  else {
    *puVar1 = 0x3e000000;
    *(undefined4 *)(param_2 + 0x38) = 0x3f0a0008;
    uVar3 = 0x3e000000;
  }
  *(undefined4 *)(param_2 + 0x3c) = uVar3;
  *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_3 + 0x1c) = *puVar1;
  *(undefined4 *)(param_3 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(param_3 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
  return;
}


