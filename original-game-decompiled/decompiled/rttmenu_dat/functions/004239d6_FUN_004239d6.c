
/* ==== FUN_004239d6 @ 004239d6 ==== 
 * signature: undefined1 __fastcall FUN_004239d6(int param_1)
 * body: 004239d6-00423a0d
 */

undefined1 __fastcall FUN_004239d6(int param_1)

{
  if ((*(int *)(param_1 + 4) != 0) && (*(char *)(param_1 + 8) == '\0')) {
    FUN_00436ff0(*(int *)(param_1 + 4));
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return *(undefined1 *)(param_1 + 8);
}


