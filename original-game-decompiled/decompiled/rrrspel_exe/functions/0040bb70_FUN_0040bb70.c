
/* ==== FUN_0040bb70 @ 0040bb70 ==== 
 * signature: undefined __cdecl FUN_0040bb70(int param_1)
 * body: 0040bb70-0040bbdb
 */

void __cdecl FUN_0040bb70(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x24;
  if (*(float *)(&DAT_004a88a4 + iVar2) < 0.0) {
    iVar1 = *(int *)(&DAT_004a8894 + iVar2);
    if (iVar1 == 1) {
      *(undefined4 *)(&DAT_004a888c + iVar2) = 0;
    }
    else if (iVar1 == 2) {
      *(undefined4 *)(&DAT_004a888c + iVar2) = 4;
    }
    else if (iVar1 == 3) {
      *(undefined4 *)(&DAT_004a888c + iVar2) = 5;
    }
    *(undefined4 *)((&DAT_004a8888)[param_1 * 9] * 0xb0 + 0x38 + DAT_004e6030) = 1;
  }
  return;
}


