
/* ==== FUN_00460e8b @ 00460e8b ==== 
 * signature: undefined __cdecl FUN_00460e8b(int param_1)
 * body: 00460e8b-00460f2d
 */

void __cdecl FUN_00460e8b(int param_1)

{
  int iVar1;
  
  FUN_004659d0(s_init_z_buffer_0049fd84);
  iVar1 = FUN_00460b45(param_1,0x10,DAT_004a0fc4,DAT_004a0fc8);
  if (iVar1 == 0) {
    FUN_00465b80(s__s__d____D3D___Error_creating_Z__0049fda0);
  }
  FUN_004659d0(s_z_buffer_initialized____d_0049fdcc);
  FUN_0045f19b(&DAT_0050d1c0,param_1);
  FUN_00467840(DAT_0050d6a8,0,0x100);
  FUN_004659d0(s_init_viewport_0049fde8);
  FUN_00460f30(10);
  FUN_004659d0(s_init_viewport_ok_0049fdf8);
  return;
}


