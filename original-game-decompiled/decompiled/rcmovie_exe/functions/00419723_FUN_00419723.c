
/* ==== FUN_00419723 @ 00419723 ==== 
 * signature: undefined __cdecl FUN_00419723(int param_1, undefined4 param_2, char * param_3, size_t param_4)
 * body: 00419723-00419788
 */

void __cdecl FUN_00419723(int param_1,undefined4 param_2,char *param_3,size_t param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00412ac0(param_1);
  iVar2 = FUN_0041284a(param_1);
  if (iVar2 != 7) {
    FUN_004017ca((byte *)s__s__d_____get_ownedit_box_text__c_00435fec);
  }
  _strncpy(param_3,(char *)(iVar1 + 0x50 + *(int *)(iVar1 + 0x30) * 0x65),param_4);
  return;
}


