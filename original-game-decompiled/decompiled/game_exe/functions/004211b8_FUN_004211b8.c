
/* ==== FUN_004211b8 @ 004211b8 ==== 
 * signature: undefined __stdcall FUN_004211b8(int param_1)
 * body: 004211b8-004211bf
 */

void FUN_004211b8(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 auStack_80 [16];
  undefined4 auStack_40 [16];
  
  iVar3 = (&DAT_004a65cc)[param_1 * 4];
  FUN_0044dab4(DAT_005054c0 + iVar3 * 0xa9);
  puVar4 = (undefined4 *)
           (DAT_005054c0 +
            *(int *)(*(int *)(&DAT_004a65c8 + param_1 * 0x10) * 0xb0 + 8 + DAT_004de6c8) * 0xa9 +
           0x10);
  puVar1 = auStack_80;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = puVar1 + 1;
  }
  puVar4 = (undefined4 *)(DAT_005054c0 + 0x10 + iVar3 * 0xa9);
  puVar1 = FUN_0044fd2d(auStack_40,auStack_80,puVar4);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar4 = puVar4 + 1;
  }
  return;
}


