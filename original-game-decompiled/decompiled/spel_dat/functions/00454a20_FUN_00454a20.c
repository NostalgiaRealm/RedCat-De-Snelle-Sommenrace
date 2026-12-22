
/* ==== FUN_00454a20 @ 00454a20 ==== 
 * signature: undefined __cdecl FUN_00454a20(undefined4 param_1, int param_2, int param_3)
 * body: 00454a20-00454ab4
 */

void __cdecl FUN_00454a20(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *unaff_EDI;
  
  iVar2 = param_3;
  iVar1 = param_2;
  DAT_0050904c = param_1;
  DAT_0050903c = param_2;
  DAT_00509040 = param_3;
  FUN_0048b9a0(&DAT_00509044,&DAT_00509038,&param_1,unaff_EDI);
  if (DAT_00509048 == (int *)0x0) {
    DAT_00509048 = (int *)FUN_004840f0(0x40,0x40);
    if (DAT_00509048 == (int *)0x0) {
      FUN_00483730((byte *)s__s__d____Couldn_t_create_mouse_s_004bd4c0);
    }
  }
  FUN_00488a00(DAT_00530d70,DAT_00509048,DAT_00509044,DAT_00509038,iVar1 + DAT_00509044,
               DAT_00509038 + iVar2,0);
  return;
}


