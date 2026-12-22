
/* ==== FUN_004099e0 @ 004099e0 ==== 
 * signature: undefined __cdecl FUN_004099e0(int param_1, undefined4 param_2)
 * body: 004099e0-00409b1d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004099e0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_004dcf70;
  switch(param_2) {
  case 4:
    (&DAT_004a8198)[param_1 * 0x1b] = DAT_004a8874;
    return;
  case 5:
    (&DAT_004a8198)[param_1 * 0x1b] = _DAT_004a8878;
    return;
  case 6:
    (&DAT_004a8198)[param_1 * 0x1b] = _DAT_004a887c;
    return;
  case 8:
    (&DAT_004a8198)[param_1 * 0x1b] = _DAT_004a8880;
    break;
  case 0xe:
    if (*(int *)((int)&DAT_004dc334 + DAT_004dcf0c * 0x89) == 0) {
      (&DAT_0048bc40)[param_1 * 0x16] = 1;
      iVar2 = (&DAT_004a8168)[param_1 * 0x1b];
LAB_00409a8f:
      FUN_00415a40(iVar2);
      *(undefined4 *)(&DAT_004a816c + param_1 * 0x6c) = 9;
      return;
    }
    iVar1 = param_1 * 0x6c;
    if (*(int *)(&DAT_004a8194 + iVar1) == 0xf) {
      *(int *)(&DAT_004a8174 + iVar1) = *(int *)(&DAT_004a8174 + iVar1) + 1;
      *(undefined4 *)(&DAT_004a8194 + iVar1) = 0xe;
      if (iVar2 <= *(int *)(&DAT_004a8174 + iVar1)) {
        iVar2 = (&DAT_004a8168)[param_1 * 0x1b];
        (&DAT_0048bc40)[param_1 * 0x16] = 1;
        goto LAB_00409a8f;
      }
    }
    break;
  case 0xf:
    *(undefined4 *)(&DAT_004a8194 + param_1 * 0x6c) = 0xf;
    return;
  }
  return;
}


