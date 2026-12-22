
/* ==== FUN_004460b0 @ 004460b0 ==== 
 * signature: bool __cdecl FUN_004460b0(int param_1, int param_2, int * param_3, int * param_4, undefined4 * param_5, int * param_6)
 * body: 004460b0-00446124
 */

bool __cdecl
FUN_004460b0(int param_1,int param_2,int *param_3,int *param_4,undefined4 *param_5,int *param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = DAT_004e03cc;
  if ((param_1 < 0) || (DAT_004e03cc < param_1)) {
    FUN_004611f0(s__calc_start_and_end_chunk__illeg_004948d0);
  }
  iVar4 = iVar2 + 1;
  iVar5 = param_1;
  if (param_1 < 0) {
    iVar5 = 0;
  }
  if (iVar2 <= iVar5) {
    iVar5 = iVar2 + -1;
  }
  iVar3 = param_2 + param_1;
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  bVar1 = iVar2 <= iVar3;
  if (bVar1) {
    iVar4 = iVar3 - iVar2;
    iVar3 = iVar2 + -1;
  }
  *param_3 = iVar5;
  *param_4 = iVar3;
  *param_5 = 0;
  *param_6 = iVar4;
  return bVar1;
}


