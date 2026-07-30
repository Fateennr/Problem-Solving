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

# 2NF
* Must already be in 1NF
* No partial dependency ( Example given below )
* Every non-key attribute depends on the entire primary key.

Given Table

| StudentID | CourseID | StudentName | CourseName |

Primary Key:
(StudentID, CourseID)

does this violates 2NF?  Yes. reason:

* StudentName depends on StudentID
* CourseName depends on CourseName

Solution:

Students table :

Primary Key:
|StudentID | StudentName |

Courses:

|CourseID | CourseName |


Enrollments:

|StudentID | CourseID |



# 3NF
* must already be in 2NF
* No trasitive dependency
* Non-key attributes should depend only on the primary key

## what is transitive dependnecy ?

when a non-key column depends on anothr non-key column. ( different from partial dependency )

# BCNF ( Boyce-Codd Normal Form ) 
in every functional dependency X->Y, X have to be the superkey