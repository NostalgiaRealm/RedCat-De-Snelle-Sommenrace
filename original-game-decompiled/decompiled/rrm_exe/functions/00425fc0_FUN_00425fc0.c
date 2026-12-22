
/* ==== FUN_00425fc0 @ 00425fc0 ==== 
 * signature: undefined4 __cdecl FUN_00425fc0(int param_1, int param_2)
 * body: 00425fc0-0042605d
 */

undefined4 __cdecl FUN_00425fc0(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  int iVar3;
  int iVar4;
  int iVar5;
  paragraaf_record_t local_58 [77];
  int local_b;
  int local_7;
  
  iVar2 = FUN_004260d0(param_1);
  FUN_00425c80(param_2);
  iVar5 = 0;
  do {
    iVar4 = 0;
    do {
      bVar1 = FUN_00426160(iVar5,iVar4,local_58);
      if (CONCAT31(extraout_var,bVar1) == 0) {
        FUN_004265ba((byte *)s__s__d___Could_not_load_record_ho_004686a4);
      }
      iVar3 = FUN_004260d0(local_b);
      if ((iVar3 <= iVar2) && (local_7 == 0)) {
        FUN_00425ea0(iVar5,iVar4,param_2);
        FUN_00425e10(iVar5,iVar4,param_2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x10);
    iVar5 = iVar5 + 1;
  } while (iVar5 < 4);
  return 1;
}


