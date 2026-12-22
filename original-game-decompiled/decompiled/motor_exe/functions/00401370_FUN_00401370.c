
/* ==== FUN_00401370 @ 00401370 ==== 
 * signature: int __cdecl FUN_00401370(uint * param_1, undefined4 param_2)
 * body: 00401370-00401496
 */

int __cdecl FUN_00401370(uint *param_1,undefined4 param_2)

{
  int iVar1;
  uint **ppuVar2;
  uint *local_600 [128];
  CHAR local_400 [1024];
  
  ppuVar2 = local_600;
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppuVar2 = (uint *)0x0;
    ppuVar2 = ppuVar2 + 1;
  }
  local_600[0] = param_1;
  local_600[1] = (uint *)param_2;
  iVar1 = FUN_00405701(0,param_1,local_600);
  if (iVar1 == -1) {
    switch(DAT_00407e7c) {
    case 2:
      FUN_00401acb(local_400,0x400,(byte *)s_Could_not_find_file__s___s_00407130);
      MessageBoxA((HWND)0x0,local_400,s_REDCAT_REKENRACE_MOTOR_0040718c,0);
      return -1;
    case 7:
      MessageBoxA((HWND)0x0,s_Argument_list_exceeds_1024_bytes_00407168,
                  s_REDCAT_REKENRACE_MOTOR_0040718c,0);
      return -1;
    case 8:
      MessageBoxA((HWND)0x0,s_Specified_file_is_not_executable_004070e8,
                  s_REDCAT_REKENRACE_MOTOR_0040718c,0);
      return -1;
    case 0xc:
      MessageBoxA((HWND)0x0,s_Not_enough_memory_is_available_t_004070b0,
                  s_REDCAT_REKENRACE_MOTOR_0040718c,0);
      break;
    case 0x16:
      MessageBoxA((HWND)0x0,s_Mode_argument_is_invalid_0040714c,s_REDCAT_REKENRACE_MOTOR_0040718c,0)
      ;
      return -1;
    }
  }
  return iVar1;
}


