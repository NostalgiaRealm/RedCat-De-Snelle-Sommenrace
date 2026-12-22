
/* ==== FUN_0044c860 @ 0044c860 ==== 
 * signature: undefined __fastcall FUN_0044c860(void * param_1)
 * body: 0044c860-0044c951
 */

void __fastcall FUN_0044c860(void *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined4 uVar5;
  DWORD DVar6;
  uint uVar7;
  int iVar8;
  
  iVar8 = 0;
  iVar1 = (*(code *)**(undefined4 **)((int)param_1 + 0x5c))();
  if (0 < iVar1) {
    iVar1 = 0;
    do {
      FUN_0044b560((int *)(*(int *)(*(int *)((int)param_1 + 0x60) + 4) + iVar1));
      iVar8 = iVar8 + 1;
      iVar1 = iVar1 + 0x48;
      iVar2 = (*(code *)**(undefined4 **)((int)param_1 + 0x5c))();
    } while (iVar8 < iVar2);
  }
  iVar8 = 0;
  iVar1 = FUN_0044cb20();
  puVar3 = (undefined4 *)FUN_0044cbb0(iVar1);
  iVar1 = FUN_00439670(puVar3);
  if (0 < iVar1) {
    do {
      iVar1 = iVar8;
      pvVar4 = (void *)FUN_0044cbb0((int)param_1);
      iVar1 = FUN_00439660(pvVar4,iVar1);
      uVar5 = FUN_0044c960(param_1,iVar1);
      iVar1 = *(int *)(*(int *)((int)param_1 + 0x70) + 4);
      if ((char)uVar5 == '\0') {
        DVar6 = GetTickCount();
        iVar1 = *(int *)(iVar1 + iVar8 * 4);
        uVar7 = FUN_0044d2e0((int)param_1);
        if (uVar7 < DVar6 - iVar1) {
          iVar1 = iVar8;
          pvVar4 = (void *)FUN_0044cbb0((int)param_1);
          iVar1 = FUN_00439660(pvVar4,iVar1);
          iVar2 = FUN_0044cac0((int)param_1);
          if (iVar2 != -1) {
            FUN_0044b650((void *)(*(int *)(*(int *)((int)param_1 + 0x60) + 4) + iVar2 * 0x48),iVar1)
            ;
            iVar1 = *(int *)(*(int *)((int)param_1 + 0x70) + 4);
            goto LAB_0044c92b;
          }
        }
      }
      else {
LAB_0044c92b:
        DVar6 = GetTickCount();
        *(DWORD *)(iVar1 + iVar8 * 4) = DVar6;
      }
      iVar8 = iVar8 + 1;
      iVar1 = FUN_0044cb20();
      puVar3 = (undefined4 *)FUN_0044cbb0(iVar1);
      iVar1 = FUN_00439670(puVar3);
    } while (iVar8 < iVar1);
  }
  return;
}


