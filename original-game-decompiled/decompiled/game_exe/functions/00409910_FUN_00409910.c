
/* ==== FUN_00409910 @ 00409910 ==== 
 * signature: undefined __cdecl FUN_00409910(int param_1, undefined4 param_2)
 * body: 00409910-00409a4d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00409910(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_004d5838;
  switch(param_2) {
  case 4:
    (&DAT_004a0a58)[param_1 * 0x1b] = DAT_004a1134;
    return;
  case 5:
    (&DAT_004a0a58)[param_1 * 0x1b] = _DAT_004a1138;
    return;
  case 6:
    (&DAT_004a0a58)[param_1 * 0x1b] = _DAT_004a113c;
    return;
  case 8:
    (&DAT_004a0a58)[param_1 * 0x1b] = _DAT_004a1140;
    break;
  case 0xe:
    if (*(int *)((int)&DAT_004d4bfc + DAT_004d57d4 * 0x89) == 0) {
      (&DAT_00484b70)[param_1 * 0x16] = 1;
      iVar2 = (&DAT_004a0a28)[param_1 * 0x1b];
LAB_004099bf:
      FUN_00415600(iVar2);
      *(undefined4 *)(&DAT_004a0a2c + param_1 * 0x6c) = 9;
      return;
    }
    iVar1 = param_1 * 0x6c;
    if (*(int *)(&DAT_004a0a54 + iVar1) == 0xf) {
      *(int *)(&DAT_004a0a34 + iVar1) = *(int *)(&DAT_004a0a34 + iVar1) + 1;
      *(undefined4 *)(&DAT_004a0a54 + iVar1) = 0xe;
      if (iVar2 <= *(int *)(&DAT_004a0a34 + iVar1)) {
        iVar2 = (&DAT_004a0a28)[param_1 * 0x1b];
        (&DAT_00484b70)[param_1 * 0x16] = 1;
        goto LAB_004099bf;
      }
    }
    break;
  case 0xf:
    *(undefined4 *)(&DAT_004a0a54 + param_1 * 0x6c) = 0xf;
    return;
  }
  return;
}


