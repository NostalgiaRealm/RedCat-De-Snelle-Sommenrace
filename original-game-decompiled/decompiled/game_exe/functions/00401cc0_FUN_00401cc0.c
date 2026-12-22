
/* ==== FUN_00401cc0 @ 00401cc0 ==== 
 * signature: undefined4 __cdecl FUN_00401cc0(int param_1)
 * body: 00401cc0-00401d1c
 */

undefined4 __cdecl FUN_00401cc0(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = param_1 * 0x6c;
  if (*(float *)(&DAT_004a0a3c + iVar1) < 4.0) {
    fVar2 = FUN_00442180(0x4de758);
    *(float *)(&DAT_004a0a3c + iVar1) = (float)(fVar2 + (float10)*(float *)(&DAT_004a0a3c + iVar1));
    return 0;
  }
  *(undefined4 *)(&DAT_004a0a3c + iVar1) = 0;
  FUN_0040ffa0((&DAT_004a0a28)[param_1 * 0x1b],0);
  return 1;
}


