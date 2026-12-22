
/* ==== FUN_0040af17 @ 0040af17 ==== 
 * signature: undefined4 __stdcall FUN_0040af17(void)
 * body: 0040af17-0040af6e
 */

undefined4 FUN_0040af17(void)

{
  int iVar1;
  int *extraout_ECX;
  char *pcVar2;
  
  pcVar2 = s_mn23a_tga_0045614c;
  iVar1 = FUN_00414bd2();
  if (iVar1 != 0) {
    FUN_00423d00((byte *)s__s__d___Could_not_load_config_00456184);
  }
  FUN_00417a12(1,(FILE *)pcVar2);
  FUN_00426200();
  FUN_00423d90();
  FUN_00426260(extraout_ECX);
  FUN_0041270c(0x4560e0);
  return 0;
}


