
/* ==== FUN_00403820 @ 00403820 ==== 
 * signature: undefined __cdecl FUN_00403820(undefined4 * param_1)
 * body: 00403820-004038c6
 */

void __cdecl FUN_00403820(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  puVar1 = param_1;
  iVar4 = 0;
  iVar3 = (int)param_1 * 0x6c;
  if (((int)param_1 < 3) || (*(int *)(&DAT_004a816c + iVar3) != 9)) {
    FUN_0042ef90((&DAT_004a8168)[(int)param_1 * 0x1b]);
  }
  else {
    FUN_00450770(&DAT_004dd3d0,
                 *(int *)((&DAT_004a8168)[(int)param_1 * 0x1b] * 0xb0 + 0x14 + DAT_004e6030));
  }
  param_1 = &DAT_004a7fd8;
  if (2 < (int)puVar1) {
    param_1 = &DAT_004a7e48;
  }
  do {
    if (param_1[iVar4 * 4] == *(int *)(&DAT_004a816c + iVar3)) {
      iVar2 = (*(code *)param_1[iVar4 * 4 + 3])(puVar1);
      if (param_1[iVar4 * 4 + 2] != iVar2) goto LAB_004038bc;
      iVar2 = iVar4 * 4;
      iVar4 = 0x19;
      *(undefined4 *)(&DAT_004a816c + iVar3) = param_1[iVar2 + 1];
    }
    else {
LAB_004038bc:
      iVar4 = iVar4 + 1;
    }
    if (0x18 < iVar4) {
      return;
    }
  } while( true );
}


