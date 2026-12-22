
/* ==== FUN_0046b7f0 @ 0046b7f0 ==== 
 * signature: undefined __thiscall FUN_0046b7f0(void * this, LPCSTR param_1, int param_2)
 * body: 0046b7f0-0046b96e
 */

void __thiscall FUN_0046b7f0(void *this,LPCSTR param_1,int param_2)

{
  FILE *pFVar1;
  int iVar2;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  float fStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  float fStack_20;
  char acStack_1c [28];
  
  pFVar1 = (FILE *)FUN_0048b1f0(param_1);
  if (pFVar1 == (FILE *)0x0) {
    FUN_00483730((byte *)s__s__d____File_open_failed_for_fi_004c121c);
  }
  FUN_00490eed((char *)&param_2,4,1,(int *)pFVar1);
  iVar2 = 0;
  if (0 < param_2) {
    do {
      FUN_00490eed((char *)&iStack_40,4,1,(int *)pFVar1);
      FUN_00490eed((char *)&iStack_38,4,1,(int *)pFVar1);
      FUN_00490eed((char *)&fStack_34,4,1,(int *)pFVar1);
      FUN_00490eed((char *)&uStack_30,4,1,(int *)pFVar1);
      FUN_00490eed((char *)&uStack_2c,4,1,(int *)pFVar1);
      FUN_00490eed((char *)&uStack_28,4,1,(int *)pFVar1);
      FUN_00490eed((char *)&fStack_24,4,1,(int *)pFVar1);
      FUN_00490eed((char *)&fStack_20,4,1,(int *)pFVar1);
      FUN_00490eed(acStack_1c,1,0x20,(int *)pFVar1);
      FUN_00490eed((char *)&uStack_3c,4,1,(int *)pFVar1);
      FUN_00437500(iStack_38,acStack_1c,param_1,uStack_28,fStack_24,fStack_20,fStack_34,uStack_30,
                   uStack_2c,uStack_3c,iStack_40,*(int *)((int)this + 0x9a));
      FUN_00483530((byte *)s_Currently_loaded_objects___d_of___004c175c);
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_2);
  }
  FUN_0048b360(pFVar1);
  return;
}


