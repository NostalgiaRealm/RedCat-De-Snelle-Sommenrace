
/* ==== FUN_004267b0 @ 004267b0 ==== 
 * signature: undefined __cdecl FUN_004267b0(HINSTANCE param_1, int param_2)
 * body: 004267b0-00426821
 */

void __cdecl FUN_004267b0(HINSTANCE param_1,int param_2)

{
  int iVar1;
  
  if (DAT_004d5878 != 0) {
    FUN_00464740(1);
  }
  FUN_00461040(s_init_xvga_lib_0048b3f4);
  iVar1 = FUN_004624b0(param_1,param_2,s_Davilex_Entertainment_0048b404,s_Davilex_Game_0048a89c);
  if (iVar1 == 0) {
    FUN_00461040(s_error___couldn_t_initialize_prog_0048b41c);
    FUN_004611f0(s__s__d____Function___s____init_xv_0048b474);
  }
  DAT_004d4aac = param_1;
  return;
}


