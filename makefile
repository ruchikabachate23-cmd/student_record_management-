
outfile:main.o add_student.o delete_record.o show_data.o modify.o sort_data.o rev_data.o save_data.o exit.o convert_case.o count_record.o load.o
	cc main.c add_student.c delete_record.c  show_data.c modify.c sort_data.c rev_data.c save_data.o exit.c convert_case.c count_record.c load.o -o outfile
	
main.o:main.c
	cc -c main.c
add_student.o:add_student.c
	cc -c add_student.c
delete_record.o:delete_record.c
	cc -c delete_record.c
show_data.o:show_data.c
	cc -c show_data.c  
modify.o:modify.c
	cc -c modify.c
sort_data.o:sort_data.c
	 cc -c sort_data.c	
rev_data.o:rev_data.c
	cc -c rev_data.c
save_data.o:save_data.c
	cc -c save_data.c
exit.o:exit.c
	cc -c exit.c
convert_case.o:convert_case.c
	cc -c convert_case.c
count_record.o:count_record.c
	cc -c count_record.c
load.o:load.c
	cc -c load.c

