
/* ==== FUN_00464c10 @ 00464c10 ==== 
 * signature: undefined __fastcall FUN_00464c10(int * param_1)
 * body: 00464c10-00464d42
 */

void __fastcall FUN_00464c10(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,0xe,0);
  if (iVar2 != 0) {
    FUN_0047e280(iVar2);
    FUN_00483730((byte *)s__s__d_____ZBUFFER__error_setting_004ac01c);
  }
  iVar2 = 0;
  piVar3 = param_1;
  if (0 < param_1[100]) {
    do {
      (**(code **)(*DAT_00530acc + 0x5c))
                (DAT_00530acc,0x13,
                 *(undefined4 *)(&DAT_004c0890 + *(int *)(DAT_005304e8 + *piVar3 * 0xa9 + 0xa5) * 8)
                );
      (**(code **)(*DAT_00530acc + 0x5c))
                (DAT_00530acc,0x14,
                 *(undefined4 *)(&DAT_004c0894 + *(int *)(DAT_005304e8 + *piVar3 * 0xa9 + 0xa5) * 8)
                );
      iVar1 = *piVar3;
      if (*(char *)(DAT_005304e8 + iVar1 + 0x90 + iVar1 * 0xa8) != '\0') {
        FUN_00474d70(DAT_005304e8 + iVar1 + iVar1 * 0xa8);
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < param_1[100]);
  }
  iVar2 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,0xe,1);
  if (iVar2 != 0) {
    FUN_0047e280(iVar2);
    FUN_00483730((byte *)s__s__d_____ZBUFFER__error_setting_004ac01c);
  }
  param_1[100] = 0;
  return;
}


