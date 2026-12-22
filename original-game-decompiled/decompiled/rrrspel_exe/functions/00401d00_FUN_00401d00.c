
/* ==== FUN_00401d00 @ 00401d00 ==== 
 * signature: undefined4 __cdecl FUN_00401d00(int param_1)
 * body: 00401d00-00401d5c
 */

undefined4 __cdecl FUN_00401d00(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = param_1 * 0x6c;
  if (*(float *)(&DAT_004a817c + iVar1) < 4.0) {
    fVar2 = FUN_00445e10(0x4e60c0);
    *(float *)(&DAT_004a817c + iVar1) = (float)(fVar2 + (float10)*(float *)(&DAT_004a817c + iVar1));
    return 0;
  }
  *(undefined4 *)(&DAT_004a817c + iVar1) = 0;
  FUN_004101e0((&DAT_004a8168)[param_1 * 0x1b],0);
  return 1;
}


