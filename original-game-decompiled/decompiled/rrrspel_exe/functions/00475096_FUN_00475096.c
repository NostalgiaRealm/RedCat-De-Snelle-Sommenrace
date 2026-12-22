
/* ==== FUN_00475096 @ 00475096 ==== 
 * signature: undefined __stdcall FUN_00475096(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7, undefined4 * param_8, int param_9, PVOID param_10)
 * body: 00475096-0047509f
 */

void FUN_00475096(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,int param_6,int param_7,undefined4 *param_8,int param_9,PVOID param_10)

{
  undefined *UNRECOVERED_JUMPTABLE;
  
  if (param_7 != 0) {
    FUN_004752b0((int)param_1,(int)param_2,(byte *)param_6,(byte *)param_7);
  }
  if (param_10 == (PVOID)0x0) {
    param_10 = param_2;
  }
  FUN_00471910(param_10,param_1);
  FUN_00474fc0((int)param_2,param_4,param_5,*param_8);
  *(int *)((int)param_2 + 8) = param_8[1] + 1;
  UNRECOVERED_JUMPTABLE =
       (undefined *)
       FUN_00475130(param_1,param_2,param_3,param_5,*(undefined4 *)(param_6 + 0xc),param_9,0x100);
  if (UNRECOVERED_JUMPTABLE != (undefined *)0x0) {
    FUN_004718c0(UNRECOVERED_JUMPTABLE);
  }
  return;
}


