select patient_id, patient_name, conditions
from
Patients
where conditions like 'DIAB1%' or conditions like '% DIAB1%';
-- use like to find a regex and if we want to concatenate the conditions we can use 'or' and 'and' operator 