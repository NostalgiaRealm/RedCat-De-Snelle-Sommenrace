
/* ==== FUN_0040a146 @ 0040a146 ==== 
 * signature: undefined4 __stdcall FUN_0040a146(void)
 * body: 0040a146-0040a1be
 */

undefined4 FUN_0040a146(void)

{
  int iVar1;
  int *extraout_ECX;
  
  FUN_00417a12(1,(FILE *)s_mn20a_tga_00455aa0);
  FUN_0042c400();
  iVar1 = FUN_00414af1();
  if (iVar1 != 0) {
    FUN_00423d00((byte *)s__s__d___Could_not_load_config_00455ad8);
  }
  FUN_00426200();
  FUN_0040a02a(1);
  FUN_00423d90();
  FUN_00426260(extraout_ECX);
  FUN_0041270c(0x455810);
  FUN_00412048(0x455868,'\x01');
  return 0;
}


