
/* ==== FUN_0045c50b @ 0045c50b ==== 
 * signature: undefined __cdecl FUN_0045c50b(int param_1)
 * body: 0045c50b-0045c5ad
 */

void __cdecl FUN_0045c50b(int param_1)

{
  int iVar1;
  
  FUN_00461040(s_init_z_buffer_004986cc);
  iVar1 = FUN_0045c1c5(param_1,0x10,DAT_0049990c,DAT_00499910);
  if (iVar1 == 0) {
    FUN_004611f0(s__s__d____D3D___Error_creating_Z__004986e8);
  }
  FUN_00461040(s_z_buffer_initialized____d_00498714);
  FUN_0045a73b(&DAT_00505848,param_1);
  FUN_00462eb0(DAT_00505d30,0,0x100);
  FUN_00461040(s_init_viewport_00498730);
  FUN_0045c5b0(10);
  FUN_00461040(s_init_viewport_ok_00498740);
  return;
}


