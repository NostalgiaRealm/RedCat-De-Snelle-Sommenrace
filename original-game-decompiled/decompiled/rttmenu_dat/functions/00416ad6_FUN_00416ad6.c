
/* ==== FUN_00416ad6 @ 00416ad6 ==== 
 * signature: undefined __cdecl FUN_00416ad6(int param_1)
 * body: 00416ad6-00416b53
 */

void __cdecl FUN_00416ad6(int param_1)

{
  if ((param_1 < 0) || (0x20 < param_1)) {
    FUN_00423d00((byte *)s__s__d___tga_close__Illegal_handl_0045f078);
  }
  if (((&DAT_00472688)[param_1 * 0xe] != '\0') && (*(int *)(&DAT_0047268a + param_1 * 0xe) != 0)) {
    FUN_00440b62(*(LPVOID *)(&DAT_0047268a + param_1 * 0xe));
  }
  (&DAT_00472688)[param_1 * 0xe] = 0;
  *(undefined4 *)(&DAT_0047268a + param_1 * 0xe) = 0;
  return;
}


