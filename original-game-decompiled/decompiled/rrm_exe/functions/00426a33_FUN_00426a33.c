
/* ==== FUN_00426a33 @ 00426a33 ==== 
 * signature: undefined __stdcall FUN_00426a33(void)
 * body: 00426a33-00426b57
 */

void FUN_00426a33(void)

{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = 0;
  local_c = DAT_00468980;
  local_10 = 0;
  local_8 = DAT_00468984;
  local_24 = 0;
  local_1c = DAT_00468980;
  local_20 = 0;
  local_18 = DAT_00468984;
  if (DAT_00468990 == 0) {
    FUN_00427602(DAT_004778a4);
    FUN_00427602(DAT_004778a8);
    iVar1 = (**(code **)(*DAT_004778a4 + 0x14))
                      (DAT_004778a4,&local_14,DAT_004778a8,&local_24,0x1000000,0);
    if (iVar1 != 0) {
      FUN_00426ca1(iVar1);
      FUN_004265ba((byte *)s__s__d____blitting_error___s___00468c84);
    }
  }
  else {
    FUN_00427602(DAT_004778a4);
    FUN_00427602(DAT_004778a8);
    iVar1 = (**(code **)(*DAT_004778a4 + 0x2c))(DAT_004778a4,0,1);
    if (iVar1 != 0) {
      FUN_00426ca1(iVar1);
      FUN_004265ba((byte *)s__s__d____error_flipping_surfaces_00468c54);
    }
  }
  return;
}


