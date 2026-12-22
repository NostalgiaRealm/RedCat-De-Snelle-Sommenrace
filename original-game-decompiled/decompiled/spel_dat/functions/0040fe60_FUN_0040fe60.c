
/* ==== FUN_0040fe60 @ 0040fe60 ==== 
 * signature: undefined __fastcall FUN_0040fe60(int param_1)
 * body: 0040fe60-0040fedf
 */

void __fastcall FUN_0040fe60(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_14;
  undefined2 local_10;
  undefined1 local_e;
  CHAR local_c [12];
  
  local_14 = DAT_004a75b8;
  local_10 = DAT_004a75bc;
  local_e = DAT_004a75be;
  iVar3 = 0;
  puVar2 = (undefined4 *)(param_1 + 200);
  do {
    iVar3 = iVar3 + 1;
    FUN_0048fe9b(local_c,0xc,(byte *)&local_14);
    uVar1 = FUN_004855d0(PTR_s_RCR_GLOBAL_004a7308,local_c);
    FUN_00483530((byte *)s__s__d____Read_key__s____d___004a75f8);
    *puVar2 = uVar1;
    puVar2 = puVar2 + 1;
  } while (iVar3 < 5);
  return;
}


