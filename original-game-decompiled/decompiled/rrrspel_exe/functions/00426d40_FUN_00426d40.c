
/* ==== FUN_00426d40 @ 00426d40 ==== 
 * signature: undefined __cdecl FUN_00426d40(HINSTANCE param_1, int param_2)
 * body: 00426d40-00426db1
 */

void __cdecl FUN_00426d40(HINSTANCE param_1,int param_2)

{
  int iVar1;
  
  if (DAT_004dcfb0 != 0) {
    FUN_004690d0(1);
  }
  FUN_004659d0(s_init_xvga_lib_004924c4);
  iVar1 = FUN_00466e40(param_1,param_2,s_Davilex_Entertainment_004924d4,s_Davilex_Game_0049196c);
  if (iVar1 == 0) {
    FUN_004659d0(s_error___couldn_t_initialize_prog_004924ec);
    FUN_00465b80(s__s__d____Function___s____init_xv_00492544);
  }
  DAT_004dc1e4 = param_1;
  return;
}


