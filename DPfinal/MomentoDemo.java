package DPfinal;
import java.util.ArrayList;
import java.util.List;

class Document{
    private String content;

    public Document(String content){
        this.content = content;
    }
    
    public void write(String text){
        this.content += text;
    }

    public String getContent(){
        return this.content;
    }

    public DocumentMomento createMomento(){
        return new DocumentMomento(this.content);
    }

    public void restoreFromMomento(DocumentMomento momento){
        this.content = momento.getSavedContent();
    }

}

class DocumentMomento{
    private String content;

    public DocumentMomento(String content){
        this.content = content;
    }

    public String getSavedContent(){
        return this.content;
    }
}

class History{
    private List<DocumentMomento> momentos;

    public History(){
        this.momentos = new ArrayList<>();
    }

    public void addMomento(DocumentMomento mom){
        this.momentos.add(mom);
    }

    public DocumentMomento getMomento(int ind){
        return this.momentos.get(ind);
    }
}

public class MomentoDemo {
    public static void main(String args[]){
        Document document = new Document("This is the new document");
        History history = new History();

        document.write("Additional content\n");
        history.addMomento(document.createMomento());

        
        document.write("Additional2 content\n");
        history.addMomento(document.createMomento());

        
        document.write("Additional3 content\n");
        history.addMomento(document.createMomento());

        document.restoreFromMomento(history.getMomento(2));

        System.out.println(document.getContent());
    }
}
