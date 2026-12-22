
/* ==== FUN_0042ce90 @ 0042ce90 ==== 
 * signature: undefined __cdecl FUN_0042ce90(int param_1, undefined4 param_2, undefined4 param_3, char * param_4, size_t param_5)
 * body: 0042ce90-0042cee8
 */

void __cdecl
FUN_0042ce90(int param_1,undefined4 param_2,undefined4 param_3,char *param_4,size_t param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0042b780(param_1);
  iVar2 = FUN_0042b4f0(param_1);
  if (iVar2 != 7) {
    FUN_00423d00((byte *)s__s__d_____get_ownedit_box_text__c_00466e8c);
  }
  _strncpy(param_4,(char *)(iVar1 + *(int *)(iVar1 + 0x30) * 0x65 + 0x50),param_5);
  return;
}


