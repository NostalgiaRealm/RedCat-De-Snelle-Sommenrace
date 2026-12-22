
/* ==== FUN_0043ffa0 @ 0043ffa0 ==== 
 * signature: undefined __fastcall FUN_0043ffa0(int param_1)
 * body: 0043ffa0-00440023
 */

void __fastcall FUN_0043ffa0(int param_1)

{
  HANDLE pvVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    FUN_00465b80(s__s__d____direct_input_device_was_0049982c);
  }
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  *(HANDLE *)(param_1 + 0x14a) = pvVar1;
  if (pvVar1 == (HANDLE)0x0) {
    FUN_00465b80(s__s__d____unable_to_create_mouse_e_0049a84c);
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x30))
                    (*(int **)(param_1 + 8),*(undefined4 *)(param_1 + 0x14a));
  if (iVar2 != 0) {
    FUN_0043e230(iVar2);
    FUN_00465b80(s__s__d____unable_to_set_mouse_eve_0049a888);
  }
  return;
}


