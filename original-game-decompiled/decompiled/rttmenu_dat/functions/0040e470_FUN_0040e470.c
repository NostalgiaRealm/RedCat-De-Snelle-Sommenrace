
/* ==== FUN_0040e470 @ 0040e470 ==== 
 * signature: undefined4 __cdecl FUN_0040e470(char param_1)
 * body: 0040e470-0040e507
 */

undefined4 __cdecl FUN_0040e470(char param_1)

{
  int iVar1;
  int *extraout_ECX;
  
  FUN_00417a12(1,(FILE *)s_mn02a_tga_0045a2b0);
  FUN_00425440(0x452214);
  if (param_1 != '\0') {
    iVar1 = FUN_00414065();
    if (iVar1 != 0) {
      FUN_00423d00((byte *)s__s__d___Could_not_load_config_0045a2e8);
    }
  }
  FUN_00426200();
  FUN_00423d90();
  FUN_00426260(extraout_ECX);
  FUN_0041270c(0x4599e0);
  if (param_1 == '\0') {
    FUN_0040e2a4(0);
  }
  FUN_004122e9(0x459ba0,'\x01');
  return 0;
}


