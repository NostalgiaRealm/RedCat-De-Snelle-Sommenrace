
/* ==== FUN_0043c400 @ 0043c400 ==== 
 * signature: undefined __fastcall FUN_0043c400(int param_1)
 * body: 0043c400-0043c483
 */

void __fastcall FUN_0043c400(int param_1)

{
  HANDLE pvVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    FUN_004611f0(s__s__d____direct_input_device_was_004922dc);
  }
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  *(HANDLE *)(param_1 + 0x14a) = pvVar1;
  if (pvVar1 == (HANDLE)0x0) {
    FUN_004611f0(s__s__d____unable_to_create_mouse_e_004932fc);
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x30))
                    (*(int **)(param_1 + 8),*(undefined4 *)(param_1 + 0x14a));
  if (iVar2 != 0) {
    FUN_0043a690(iVar2);
    FUN_004611f0(s__s__d____unable_to_set_mouse_eve_00493338);
  }
  return;
}


