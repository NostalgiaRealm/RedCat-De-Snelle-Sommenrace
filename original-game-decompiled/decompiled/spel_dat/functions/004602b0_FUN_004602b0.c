
/* ==== FUN_004602b0 @ 004602b0 ==== 
 * signature: undefined __fastcall FUN_004602b0(int * param_1)
 * body: 004602b0-004602ee
 */

void __fastcall FUN_004602b0(int *param_1)

{
  char cVar1;
  
  FUN_00483530((byte *)s______D_R_A_W_I_N_G_U_P______004bf334);
  cVar1 = FUN_004605c0((int)param_1);
  if (cVar1 != '\0') {
    (**(code **)(*param_1 + 0x14))(1);
    FUN_004609d0((int)param_1);
    return;
  }
  (**(code **)(*param_1 + 0x14))(0);
  FUN_004609d0((int)param_1);
  return;
}


