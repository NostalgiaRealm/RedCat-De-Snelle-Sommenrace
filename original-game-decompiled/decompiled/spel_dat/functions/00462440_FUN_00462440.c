
/* ==== FUN_00462440 @ 00462440 ==== 
 * signature: undefined __fastcall FUN_00462440(undefined4 * param_1)
 * body: 00462440-00462552
 */

void __fastcall FUN_00462440(undefined4 *param_1)

{
  undefined4 *puVar1;
  LPCSTR pCVar2;
  undefined4 unaff_EBX;
  int iVar3;
  byte bVar4;
  int local_4;
  
  bVar4 = (byte)unaff_EBX;
  local_4 = *(int *)param_1[0x12];
  if ((int *)local_4 != (int *)param_1[0x12]) {
    do {
      iVar3 = *(int *)(local_4 + 0x20);
      FUN_00483530((byte *)s__s__d____Restoring_surfaces_for___004c00a4);
      if (iVar3 != *(int *)(local_4 + 0x24)) {
        do {
          FUN_00483530((byte *)s__s__d____Restoring_surface__s__d_004c00fc);
          puVar1 = (undefined4 *)FUN_0045aa60(iVar3);
          FUN_004840d0((int *)*puVar1);
          iVar3 = iVar3 + 0x14;
        } while (iVar3 != *(int *)(local_4 + 0x24));
      }
      FUN_0045fe20(&local_4);
      bVar4 = (byte)unaff_EBX;
    } while (local_4 != param_1[0x12]);
  }
  FUN_004840d0(DAT_00530d50);
  FUN_004840d0(DAT_00530d70);
  FUN_004840d0(DAT_00530d6c);
  pCVar2 = (LPCSTR)param_1[0xe];
  if (pCVar2 == (LPCSTR)0x0) {
    pCVar2 = &DAT_004a054c;
  }
  FUN_00485ef0((LPCSTR)0x2,pCVar2,0x1f,bVar4);
  FUN_00462210(param_1);
  FUN_00462320();
  if ((code *)param_1[0x24] != (code *)0x0) {
    (*(code *)param_1[0x24])(param_1 + 1,0);
  }
  FUN_00462560(param_1);
  return;
}


