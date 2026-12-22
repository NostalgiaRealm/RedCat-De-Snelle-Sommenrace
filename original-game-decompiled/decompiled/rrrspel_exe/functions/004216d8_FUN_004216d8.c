
/* ==== FUN_004216d8 @ 004216d8 ==== 
 * signature: undefined __stdcall FUN_004216d8(int param_1)
 * body: 004216d8-004216df
 */

void FUN_004216d8(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 auStack_80 [16];
  undefined4 auStack_40 [16];
  
  iVar3 = (&DAT_004add04)[param_1 * 4];
  FUN_004521f4(DAT_0050ce28 + iVar3 * 0xa9);
  puVar4 = (undefined4 *)
           (DAT_0050ce28 +
            *(int *)(*(int *)(&DAT_004add00 + param_1 * 0x10) * 0xb0 + 8 + DAT_004e6030) * 0xa9 +
           0x10);
  puVar1 = auStack_80;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = puVar1 + 1;
  }
  puVar4 = (undefined4 *)(DAT_0050ce28 + 0x10 + iVar3 * 0xa9);
  puVar1 = FUN_004544dd(auStack_40,auStack_80,puVar4);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar4 = puVar4 + 1;
  }
  return;
}


