SELECT name from Customer where referee_id <> 2 or referee_id is NULL;
-- for null value we can't use the = operator or <> operator, thus we have to use IS