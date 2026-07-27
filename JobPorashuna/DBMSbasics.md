# 1 NF
* Every column contain atomic (single) values
* No repeating groups
* Each row is unique


| student | name | courses |
|------ | ------ | ------- |
| 1 | Alice | Math, Physics |
| 2 | bob | chemistry |

is this table 1nf ? no.
Correct answer:

| student | name | courses |
|------ | ------ | ------- |
| 1 | Alice | Math |
| 1 | Alice | Physics |
| 2 | bob | chemistry |