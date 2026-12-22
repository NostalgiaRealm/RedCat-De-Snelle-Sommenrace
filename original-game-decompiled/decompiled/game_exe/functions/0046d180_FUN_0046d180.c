
/* ==== FUN_0046d180 @ 0046d180 ==== 
 * signature: undefined4 __cdecl FUN_0046d180(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3)
 * body: 0046d180-0046d1f6;0046d1fc-0046d200
 */

undefined4 __cdecl FUN_0046d180(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if ((param_1->ExceptionFlags & 0x66) != 0) {
    *(undefined4 *)((int)param_2 + 0x24) = 1;
    return 1;
  }
  FUN_0046fe50(param_1,*(PVOID *)((int)param_2 + 0xc),param_3,0,*(int **)((int)param_2 + 8),
               *(PVOID *)((int)param_2 + 0x10),*(PVOID *)((int)param_2 + 0x14),'\x01');
  if (*(int *)((int)param_2 + 0x24) == 0) {
    FUN_0046cf80(param_2,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x0046d1f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)((int)param_2 + 0x18))();
  return uVar1;
}


