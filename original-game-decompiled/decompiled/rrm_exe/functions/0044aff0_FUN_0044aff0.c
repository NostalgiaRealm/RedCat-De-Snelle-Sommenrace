
/* ==== FUN_0044aff0 @ 0044aff0 ==== 
 * signature: undefined4 __fastcall FUN_0044aff0(int param_1)
 * body: 0044aff0-0044b052
 */

undefined4 __fastcall FUN_0044aff0(int param_1)

{
  int *piVar1;
  code *pcVar2;
  LONG LVar3;
  
  piVar1 = *(int **)(param_1 + 0x3c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1,1);
    piVar1 = *(int **)(param_1 + 0x3c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x3c) = 0;
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    LVar3 = GetWindowLongA(*(HWND *)(param_1 + 4),-4);
    if (param_1 + 8 == LVar3) {
      LVar3 = SetWindowLongA(*(HWND *)(param_1 + 4),-4,*(LONG *)(param_1 + 0x19));
      pcVar2 = DefWindowProcA_exref;
      if (LVar3 != 0) {
        *(undefined4 *)(param_1 + 4) = 0;
        *(code **)(param_1 + 0x19) = pcVar2;
      }
    }
  }
  return 0;
}


