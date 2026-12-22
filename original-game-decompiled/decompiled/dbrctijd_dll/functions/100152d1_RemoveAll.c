
/* ==== RemoveAll @ 100152d1 ==== 
 * signature: undefined __fastcall RemoveAll(int param_1)
 * body: 100152d1-100152f0
 * note: Library Function - Multiple Matches With Same Base Name  public: void __thiscall CObList::RemoveAll(void)  public: void __thiscall CPtrList::RemoveAll(void)  Library: Visual Studio 2015 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall CObList::RemoveAll(void)
    public: void __thiscall CPtrList::RemoveAll(void)
   
   Library: Visual Studio 2015 Release */

void __fastcall RemoveAll(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_1001534e(*(undefined4 **)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}


