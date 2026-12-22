
/* ==== FUN_0043e8e0 @ 0043e8e0 ==== 
 * signature: undefined4 __cdecl FUN_0043e8e0(int param_1, int param_2)
 * body: 0043e8e0-0043e9b5
 */

undefined4 __cdecl FUN_0043e8e0(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  int iVar3;
  int iVar4;
  paragraaf_record_t *unaff_EDI;
  int iVar5;
  char *pcVar6;
  undefined1 local_58 [77];
  int iStack_b;
  int local_7;
  
  iVar2 = FUN_0043edb0(param_1,(int)unaff_EDI);
  FUN_0043e5a0(param_2);
  iVar5 = 0;
  do {
    iVar4 = 0;
    do {
      bVar1 = FUN_0043ea50(iVar5,iVar4,local_58,unaff_EDI);
      if (CONCAT31(extraout_var,bVar1) == 0) {
        FUN_00423d00((byte *)s__s__d___Could_not_load_record_ho_0046af4c);
      }
      pcVar6 = s_Paragraaf_d___s__loaded___N_d_H__0046af24;
      FUN_00423b10((byte *)s_Paragraaf_d___s__loaded___N_d_H__0046af24);
      iVar3 = FUN_0043edb0(iStack_b,(int)pcVar6);
      if ((iVar3 <= iVar2) && (local_7 == 0)) {
        FUN_00423b10((byte *)s_isdatadiskette_not_available_0046af04);
        FUN_0043e7c0(iVar5,iVar4,param_2);
        FUN_0043e730(iVar5,iVar4,param_2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x10);
    iVar5 = iVar5 + 1;
  } while (iVar5 < 4);
  return 1;
}


