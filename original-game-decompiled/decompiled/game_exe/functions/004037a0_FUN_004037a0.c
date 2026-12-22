
/* ==== FUN_004037a0 @ 004037a0 ==== 
 * signature: undefined __cdecl FUN_004037a0(undefined4 * param_1)
 * body: 004037a0-00403846
 */

void __cdecl FUN_004037a0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  puVar1 = param_1;
  iVar4 = 0;
  iVar3 = (int)param_1 * 0x6c;
  if (((int)param_1 < 3) || (*(int *)(&DAT_004a0a2c + iVar3) != 9)) {
    FUN_0042e770((&DAT_004a0a28)[(int)param_1 * 0x1b]);
  }
  else {
    FUN_0044c030(&DAT_004d5c98,
                 *(int *)((&DAT_004a0a28)[(int)param_1 * 0x1b] * 0xb0 + 0x14 + DAT_004de6c8));
  }
  param_1 = &DAT_004a0898;
  if (2 < (int)puVar1) {
    param_1 = &DAT_004a0708;
  }
  do {
    if (param_1[iVar4 * 4] == *(int *)(&DAT_004a0a2c + iVar3)) {
      iVar2 = (*(code *)param_1[iVar4 * 4 + 3])(puVar1);
      if (param_1[iVar4 * 4 + 2] != iVar2) goto LAB_0040383c;
      iVar2 = iVar4 * 4;
      iVar4 = 0x19;
      *(undefined4 *)(&DAT_004a0a2c + iVar3) = param_1[iVar2 + 1];
    }
    else {
LAB_0040383c:
      iVar4 = iVar4 + 1;
    }
    if (0x18 < iVar4) {
      return;
    }
  } while( true );
}


