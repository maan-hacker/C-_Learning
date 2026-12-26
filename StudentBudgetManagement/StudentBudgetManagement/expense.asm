INCLUDE Irvine32.inc

.data

	

.code
PUBLIC AddExpense

AddExpense PROC


	; Check if array is full
	mov eax, expenseCount  ; mov expense count to eax register
	cmp eax, 10  ; compare expense count with 10
	jge ExpenseFull  ; if eax >= 10, jmp to ExpenseFull location
	
	call Crlf

ReadExpense:

	; Take expense value from user
	mov edx, OFFSET expensePrompt ; mov offset of expenseprompt into edx
	call WriteString              ; write string to console
	call Readint                  ; read expense from user into eax

	; Validate expense
	cmp eax, 0
	jle InvalidExpense

	; Store expense in array
	mov esi, expenseCount  
	mov expenses[esi*4], eax      ; mov expense from eax into expenses array

	; Add expense to total expense
	add totalExpenses, eax
	inc expenseCount


	; expense success msg and go to menu
	mov edx, OFFSET expenseSuccess ; mov offset of success msg to edx
	call WriteString               ; write success msg to console
	call Crlf                      ; mov cursor to next line

	ret

InvalidExpense:

	mov edx, OFFSET invalidMsg
	call WriteString
	jmp ReadExpense

ExpenseFull:

	; expense full mesg
	mov edx, OFFSET expenseFulMsg ; mov offset of expensefulmsg to edx
	call WriteString              ; write to console
	call Crlf                     ; mov cursor to next line

AddExpense ENDP
END