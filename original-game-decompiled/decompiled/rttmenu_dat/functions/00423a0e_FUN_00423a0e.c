
/* ==== FUN_00423a0e @ 00423a0e ==== 
 * signature: undefined1 __fastcall FUN_00423a0e(int param_1)
 * body: 00423a0e-00423a45
 */

undefined1 __fastcall FUN_00423a0e(int param_1)

{
  if ((*(int *)(param_1 + 4) != 0) && (*(char *)(param_1 + 8) != '\0')) {
    FUN_00436fe0(*(int *)(param_1 + 4));
    *(undefined1 *)(param_1 + 8) = 0;
  }
  return *(undefined1 *)(param_1 + 8);
}


