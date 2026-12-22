
/* ==== FUN_00407580 @ 00407580 ==== 
 * signature: undefined __cdecl FUN_00407580(undefined4 param_1, int * param_2, int * param_3)
 * body: 00407580-00407682
 */

void __cdecl FUN_00407580(undefined4 param_1,int *param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  bool bVar7;
  
  uVar3 = FUN_0048fc95();
  if (DAT_004cad68 == 0) {
    iVar4 = (int)DAT_004cb47d;
    iVar6 = 0;
    if (iVar4 <= DAT_004cb5e4) {
      puVar5 = &DAT_004cb47d;
      do {
        bVar7 = iVar6 == DAT_004cb5e0;
        if (DAT_004cb5e0 <= iVar6) goto LAB_00407629;
        pcVar1 = puVar5 + 6;
        puVar5 = puVar5 + 6;
        iVar6 = iVar6 + 1;
        iVar4 = iVar4 + *pcVar1;
        FUN_00483530((byte *)s_Trying_new_entry_004a69a4);
      } while (iVar4 <= DAT_004cb5e4);
    }
    bVar7 = iVar6 == DAT_004cb5e0;
LAB_00407629:
    if (bVar7) {
      FUN_00483730((byte *)s___s___d_Total_traffic_types_do_n_004a69e8);
    }
    DAT_004cb5e4 = DAT_004cb5e4 + 1;
    FUN_00483530((byte *)s_Added__d_cars_004a6a20);
  }
  else {
    iVar4 = (int)DAT_004cb47d;
    iVar6 = 0;
    if (iVar4 < (int)uVar3 % 100) {
      puVar5 = &DAT_004cb47d;
      do {
        iVar2 = iVar6 - DAT_004cb5e0;
        if (DAT_004cb5e0 <= iVar6) goto LAB_004075c5;
        pcVar1 = puVar5 + 6;
        puVar5 = puVar5 + 6;
        iVar4 = iVar4 + *pcVar1;
        iVar6 = iVar6 + 1;
      } while (iVar4 < (int)uVar3 % 100);
    }
    iVar2 = iVar6 - DAT_004cb5e0;
LAB_004075c5:
    if (iVar6 != DAT_004cb5e0 && SBORROW4(iVar6,DAT_004cb5e0) == iVar2 < 0) {
      FUN_00483730((byte *)s___s___d_Total_traffic_types_do_n_004a6970);
    }
  }
  *param_3 = (int)(char)(&DAT_004cb47c)[iVar6 * 6];
  *param_2 = iVar6;
  FUN_00483530((byte *)s_Returning_car_data_004a6a30);
  return;
}


