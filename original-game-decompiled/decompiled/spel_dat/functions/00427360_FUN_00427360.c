
/* ==== FUN_00427360 @ 00427360 ==== 
 * signature: undefined __cdecl FUN_00427360(HINSTANCE param_1, int param_2)
 * body: 00427360-004273cb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00427360(HINSTANCE param_1,int param_2)

{
  int iVar1;
  
  if (DAT_00500232 != 0) {
    FUN_00486fa0(1);
  }
  FUN_00483530((byte *)s_init_xvga_lib_004b074c);
  iVar1 = FUN_00484c70(param_1,param_2,s_Davilex_Entertainment_004b075c,s_Davilex_Game_004afbf4);
  if (iVar1 == 0) {
    FUN_00483530((byte *)s_error___couldn_t_initialize_prog_004b0774);
    FUN_00483730((byte *)s__s__d____Function___s____init_xv_004b07cc);
  }
  _DAT_004fedc0 = param_1;
  return;
}


