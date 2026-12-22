
/* ==== FUN_0043bd50 @ 0043bd50 ==== 
 * signature: undefined __cdecl FUN_0043bd50(float * param_1, int param_2)
 * body: 0043bd50-0043be17
 */

void __cdecl FUN_0043bd50(float *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  void *this;
  undefined4 *unaff_EDI;
  int iVar3;
  undefined1 local_c [12];
  
  iVar2 = DAT_004cd158 * 0x160;
  FUN_0046d120((int)(iVar2 + (int)DAT_0050b4a0));
  FUN_0046d1d0((int)(iVar2 + (int)DAT_0050b4a0));
  iVar3 = 6;
  *(undefined4 *)(iVar2 + 0x7c + (int)DAT_0050b4a0) = 0;
  FUN_0041a710(6);
  puVar1 = (undefined4 *)
           FUN_0043d0d0(local_c,param_1,*(int *)(param_2 + 4),0,*(int *)(param_2 + 0xc),
                        *(float *)(param_2 + 0x20),iVar3);
  FUN_0046ced0((void *)((int)DAT_0050b4a0 + iVar2),*puVar1,puVar1[1],puVar1[2],unaff_EDI);
  this = (void *)(iVar2 + (int)DAT_0050b4a0);
  puVar1 = (undefined4 *)FUN_0046d180(DAT_0050b4a0,local_c,unaff_EDI);
  FUN_0046d150(this,*(undefined4 *)(param_2 + 0x10),*puVar1,puVar1[1],puVar1[2]);
  DAT_00504788 = 0;
  return;
}


