
/* ==== FUN_0040bbe0 @ 0040bbe0 ==== 
 * signature: undefined __cdecl FUN_0040bbe0(int param_1)
 * body: 0040bbe0-0040bc3d
 */

void __cdecl FUN_0040bbe0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00433a80(*(int *)(&DAT_004a889c + param_1 * 0x24));
  if (*(int *)(&DAT_004a8898 + param_1 * 0x24) == *(int *)(&DAT_004e1d0c + iVar1 * 0x340)) {
    *(undefined4 *)((&DAT_004a8888)[param_1 * 9] * 0xb0 + 0x34 + DAT_004e6030) = 0;
    FUN_0040a940((undefined4 *)(&DAT_004a8888)[param_1 * 9]);
  }
  return;
}


