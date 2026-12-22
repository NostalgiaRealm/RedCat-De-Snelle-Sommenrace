
/* ==== FUN_0043beb0 @ 0043beb0 ==== 
 * signature: uint __cdecl FUN_0043beb0(int param_1)
 * body: 0043beb0-0043bf98
 */

uint __cdecl FUN_0043beb0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  DWORD DVar7;
  uint uVar8;
  int unaff_EDI;
  undefined1 local_c [12];
  
  iVar1 = *(int *)(param_1 + 0x14);
  puVar6 = (undefined4 *)
           FUN_0043d0d0(local_c,*(float **)(param_1 + 0x18),*(int *)(param_1 + 4),
                        *(int *)(param_1 + 8) % *(int *)(param_1 + 4),*(int *)(param_1 + 0xc),
                        *(float *)(param_1 + 0x20),unaff_EDI);
  uVar2 = *puVar6;
  uVar3 = puVar6[1];
  uVar4 = puVar6[2];
  if (DAT_00504788 == 0) {
    DAT_00504788 = GetTickCount();
    return DAT_00504788 & 0xffffff00;
  }
  DVar7 = GetTickCount();
  iVar5 = (int)(DVar7 - DAT_00504788) / 0x19;
  if (iVar5 != 0) {
    DAT_00504788 = GetTickCount();
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar5;
  }
  if (*(int *)(param_1 + 4) + -2 <= *(int *)(param_1 + 8)) {
    return CONCAT31((int3)((uint)*(int *)(param_1 + 8) >> 8),1);
  }
  uVar8 = FUN_0046ced0((void *)(iVar1 * 0x160 + DAT_0050b4a0),uVar2,uVar3,uVar4,unaff_EDI);
  return uVar8 & 0xffffff00;
}


