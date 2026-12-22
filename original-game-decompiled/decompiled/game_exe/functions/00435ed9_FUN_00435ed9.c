
/* ==== FUN_00435ed9 @ 00435ed9 ==== 
 * signature: undefined __fastcall FUN_00435ed9(void * param_1)
 * body: 00435ed9-00435edf
 */

void __fastcall FUN_00435ed9(void *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  bool bVar4;
  longlong lVar5;
  
  puVar3 = (undefined4 *)((int)param_1 + 0xec);
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  bVar4 = (*(byte *)((int)param_1 + 0x68) & 1) != 0;
  if (bVar4) {
    lVar5 = __ftol();
    *(undefined4 *)((int)param_1 + 0xec) = (int)lVar5;
  }
  uVar2 = (uint)bVar4;
  if ((*(byte *)((int)param_1 + 0x68) & 2) != 0) {
    lVar5 = __ftol();
    *(int *)((int)param_1 + uVar2 * 4 + 0xec) = (int)lVar5;
    uVar2 = uVar2 + 1;
  }
  if ((*(byte *)((int)param_1 + 0x68) & 4) != 0) {
    lVar5 = __ftol();
    *(int *)((int)param_1 + uVar2 * 4 + 0xec) = (int)lVar5;
    uVar2 = uVar2 + 1;
  }
  if ((*(byte *)((int)param_1 + 0x68) & 8) != 0) {
    lVar5 = __ftol();
    *(int *)((int)param_1 + uVar2 * 4 + 0xec) = (int)lVar5;
    uVar2 = uVar2 + 1;
  }
  if ((*(byte *)((int)param_1 + 0x68) & 0x10) != 0) {
    lVar5 = __ftol();
    *(int *)((int)param_1 + uVar2 * 4 + 0xec) = (int)lVar5;
    uVar2 = uVar2 + 1;
  }
  if ((*(byte *)((int)param_1 + 0x68) & 0x20) != 0) {
    lVar5 = __ftol();
    *(int *)((int)param_1 + uVar2 * 4 + 0xec) = (int)lVar5;
  }
  if (*(int *)((int)param_1 + 4) == 1) {
    FUN_00435d40(param_1,*(uint *)((int)param_1 + 0x170) | 0x40);
  }
  return;
}


