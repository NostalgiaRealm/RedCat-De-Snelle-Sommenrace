
/* ==== FUN_00418b91 @ 00418b91 ==== 
 * signature: int __cdecl FUN_00418b91(int param_1, int param_2)
 * body: 00418b91-00418c99
 */

int __cdecl FUN_00418b91(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  paragraaf_record_t *unaff_ESI;
  int local_6c;
  undefined4 local_68;
  char local_64 [69];
  int local_1f;
  int local_1b;
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = c_basetable::get_record_count(*(c_basetable **)(DAT_00483374 + 0x14));
  if (iVar1 == 0) {
    local_6c = 0;
  }
  else {
    local_c = FUN_0043ee20(param_1,(int)unaff_ESI);
    local_6c = 0;
    for (local_10 = 0; (local_10 < 0x40 && (*(int *)(&DAT_0046d300 + local_10 * 0x10) != 0));
        local_10 = local_10 + 1) {
      local_8 = FUN_0043e9e0(*(int *)(&DAT_0046d308 + local_10 * 0x10),&local_68,unaff_ESI);
      if ((local_8 != 0) && (local_1f == local_c)) {
        iVar1 = FUN_0043edb0(local_1b,(int)unaff_ESI);
        iVar2 = FUN_00418e70();
        if (iVar1 <= iVar2) {
          iVar1 = FUN_0040aac5(param_2,local_64,0);
          if (iVar1 == -1) {
            FUN_00423d00((byte *)s__s_d__Listbox_full__adjust_MAX_L_0045f58c);
          }
          FUN_0040abd4(param_2,iVar1,local_68);
          local_6c = local_6c + 1;
        }
      }
    }
  }
  return local_6c;
}


