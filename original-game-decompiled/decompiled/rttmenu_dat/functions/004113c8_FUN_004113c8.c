
/* ==== FUN_004113c8 @ 004113c8 ==== 
 * signature: int __stdcall FUN_004113c8(void)
 * body: 004113c8-0041148c
 */

int FUN_004113c8(void)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint local_c;
  int local_8;
  
  FUN_004081e7();
  local_8 = 0;
  for (local_c = 0; (int)local_c < 0x20; local_c = local_c + 1) {
    uVar1 = FUN_004071bc(local_c);
    if ((uVar1 & 0xff) != 0) {
      (&DAT_0046f920)[local_8 * 0x44] = local_c;
      iVar2 = FUN_00407e0f(local_c);
      *(int *)(&DAT_0046fa28 + local_8 * 0x110) = iVar2;
      puVar3 = FUN_00407350(local_c);
      FUN_0043f300((uint *)(&DAT_0046f924 + local_8 * 0x110),puVar3);
      local_8 = local_8 + 1;
    }
  }
  FUN_00423b10((byte *)s_Number_of_games_Present___d_0045b1d4);
  return local_8;
}


