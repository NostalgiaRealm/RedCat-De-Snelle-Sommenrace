
/* ==== FUN_004200a7 @ 004200a7 ==== 
 * signature: undefined __cdecl FUN_004200a7(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3)
 * body: 004200a7-004200cb
 */

void __cdecl FUN_004200a7(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3)

{
  FUN_00423813(param_1,*(PVOID *)((int)param_2 + 0xc),param_3,0,*(int **)((int)param_2 + 8),
               *(int *)((int)param_2 + 0x10),param_2,'\0');
  return;
}


