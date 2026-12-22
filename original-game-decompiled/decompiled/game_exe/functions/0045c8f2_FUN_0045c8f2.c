
/* ==== FUN_0045c8f2 @ 0045c8f2 ==== 
 * signature: undefined __cdecl FUN_0045c8f2(int param_1)
 * body: 0045c8f2-0045c99f
 */

void __cdecl FUN_0045c8f2(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if (DAT_00505b74 == 0) {
    FUN_004611f0(s__s__d____viewport_array_not_init_004989f0);
  }
  if (DAT_00498754 != param_1) {
    DAT_00498754 = param_1;
    if (DAT_00498758 == -1) {
      DAT_00498758 = FUN_0045b305(param_1);
    }
    else {
      puVar1 = (undefined4 *)FUN_0045af80(&DAT_00505b18,DAT_00498758);
      FUN_0044e340((void *)*puVar1,param_1);
      piVar2 = (int *)FUN_0045af80(&DAT_00505b18,DAT_00498758);
      FUN_004303e0(*piVar2);
    }
  }
  return;
}


