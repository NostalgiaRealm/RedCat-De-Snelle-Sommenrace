
/* ==== FUN_004119f7 @ 004119f7 ==== 
 * signature: undefined __stdcall FUN_004119f7(void)
 * body: 004119f7-00411a89
 */

void FUN_004119f7(void)

{
  int iVar1;
  int *extraout_ECX;
  char in_stack_fffffef8;
  
  iVar1 = FUN_0042bd00(0x79);
  if (iVar1 != 0) {
    FUN_00426200();
    FUN_0043fed5(&stack0xfffffef8,0x104,(byte *)s_MENU__4_4d_BMP_0045b55c);
    FUN_00423b10((byte *)s_screenshot__s_0045b56c);
    FUN_0042ea60(0,&stack0xfffffef8,in_stack_fffffef8);
    DAT_004720a8 = DAT_004720a8 + 1;
    do {
      FUN_00412b80();
      iVar1 = FUN_0042bd00(0x79);
    } while (iVar1 != 0);
    FUN_00426260(extraout_ECX);
  }
  return;
}


